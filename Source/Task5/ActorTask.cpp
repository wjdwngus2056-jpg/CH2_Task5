// Fill out your copyright notice in the Description page of Project Settings.


#include "ActorTask.h"
#include "Engine/Engine.h"

// Sets default values
AActorTask::AActorTask()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

void AActorTask::Move()
{
	FVector CurrentLocation = GetActorLocation();

	float MinVal = -50;
	float MaxVal = 50;
	float MoveX = FMath::RandRange(MinVal, MaxVal);
	float MoveY = FMath::RandRange(MinVal, MaxVal);
	float MoveZ = FMath::RandRange(MinVal, MaxVal);

	FVector Move_ = { CurrentLocation.X + MoveX, CurrentLocation.Y + MoveY, CurrentLocation.Z + MoveZ };
	
	MoveDistance += FVector::Dist(CurrentLocation, Move_);
	SetActorLocation(Move_);
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Green, FString::Printf(TEXT("Move : Location : (% .1f, % .1f, % .1f)"), Move_.X, Move_.Y, Move_.Z));
}

void AActorTask::Turn()
{
	FRotator CurrentRotation = GetActorRotation();

	float MinVal = -50;
	float MaxVal = 50;
	float MoveX = FMath::RandRange(MinVal, MaxVal);
	float MoveY = FMath::RandRange(MinVal, MaxVal);
	float MoveZ = FMath::RandRange(MinVal, MaxVal);

	FRotator Turn_ = { CurrentRotation.Pitch + MoveX, CurrentRotation.Yaw + MoveY, CurrentRotation.Roll + MoveZ};
	SetActorRotation(Turn_);
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Blue, FString::Printf(TEXT("Turn : Rotation : (% .1f, % .1f, % .1f)"), Turn_.Pitch, Turn_.Yaw, Turn_.Roll));
}

void AActorTask::RandomEvent()
{
	int MinVal = 1;
	int MaxVal = 100;
	int RandomVal = FMath::RandRange(MinVal, MaxVal);

	if (RandomVal <= 50)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("RandomEvent!"));
		RandomEventCount++;
	}
}

void AActorTask::PrintActionInfo()
{
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Magenta, FString::Printf(TEXT("MoveDistance : %.1f"), MoveDistance));
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Magenta, FString::Printf(TEXT("RandomEventCount : %d"), RandomEventCount));
}

// Called when the game starts or when spawned
void AActorTask::BeginPlay()
{
	Super::BeginPlay();

	int Play = 10;
	for (int count = 1; count <= Play; count++)
	{
		Move();
		Turn();
		RandomEvent();
		if (count % 10 == 0)
		{
			PrintActionInfo();
		}
	}
}

// Called every frame
void AActorTask::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

