/*
 * XREFs of CallbackFdoWaitWake @ 0x1C0011E90
 * Callers:
 *     <none>
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C0002DA0 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     AllocateWorker @ 0x1C0006810 (AllocateWorker.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001229C (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012C80 (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall CallbackFdoWaitWake(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char v6; // bl
  int v7; // eax
  int v8; // edx
  KIRQL v9; // bp
  int v10; // edx

  v6 = 1;
  if ( IoStatus->Status < 0 || *(_DWORD *)(Context + 4) == 1 )
  {
LABEL_12:
    if ( !*(_BYTE *)(Context + 1362) || *(_DWORD *)(Context + 576) == 2 )
      CompleteAllPdoWaitWakeIrps((PVOID)Context);
    else
      FinishWaitWakeCompletionForFunctionSuspend((PVOID)Context);
    return;
  }
  v7 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, Context);
  if ( v7 != 259 && v7 != -2147483631 )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(Context + 1368), v8, 8, 27, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    goto LABEL_12;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 344));
  if ( !KeReadStateEvent((PRKEVENT)(Context + 312)) )
  {
    *(_DWORD *)(Context + 1228) |= 8u;
    v6 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 344), v9);
  if ( v6 )
  {
    if ( (int)AllocateWorker(Context, WaitWakeFinishCompletionWorker, 0LL) >= 0 )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_(
        *(_QWORD *)(Context + 1368),
        v10,
        3,
        26,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
      v6 = 0;
    }
    if ( v6 )
      goto LABEL_12;
  }
}
