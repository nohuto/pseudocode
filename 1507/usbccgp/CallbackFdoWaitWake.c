/*
 * XREFs of CallbackFdoWaitWake @ 0x1C0010C30
 * Callers:
 *     <none>
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     AllocateWorker @ 0x1C0007500 (AllocateWorker.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011034 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C00119E0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall CallbackFdoWaitWake(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char v5; // bp
  char v7; // bl
  int v8; // eax
  int v9; // edx
  KIRQL v10; // r15
  int v11; // edx

  v5 = 0;
  v7 = 1;
  if ( IoStatus->Status < 0 || *(_DWORD *)(Context + 4) == 1 )
  {
LABEL_13:
    if ( !*(_BYTE *)(Context + 1362) || *(_DWORD *)(Context + 576) == 2 )
      CompleteAllPdoWaitWakeIrps((PVOID)Context);
    else
      FinishWaitWakeCompletionForFunctionSuspend((PVOID)Context);
    return;
  }
  v8 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, Context);
  if ( v8 != 259 && v8 != -2147483631 )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(Context + 1368), v9, 8, 27, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
    goto LABEL_13;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 344));
  if ( KeReadStateEvent((PRKEVENT)(Context + 312)) )
  {
    v5 = 1;
  }
  else
  {
    *(_DWORD *)(Context + 1228) |= 8u;
    v7 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 344), v10);
  if ( v5 && (int)AllocateWorker(Context, WaitWakeFinishCompletionWorker, 0LL) >= 0 )
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(Context + 1368), v11, 3, 26, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
    v7 = 0;
  }
  if ( v7 )
    goto LABEL_13;
}
