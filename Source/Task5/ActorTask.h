// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ActorTask.generated.h"

UCLASS()
class TASK5_API AActorTask : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AActorTask();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	virtual void Move();
	virtual void Turn();
	virtual void RandomEvent();
	virtual void PrintActionInfo();
private:
	float MoveDistance = 0;
	int RandomEventCount = 0;
};
