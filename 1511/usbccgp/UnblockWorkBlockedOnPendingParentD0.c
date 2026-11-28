/*
 * XREFs of UnblockWorkBlockedOnPendingParentD0 @ 0x1C00028B0
 * Callers:
 *     CallbackFdoDeviceSetD0 @ 0x1C0002830 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 * Callees:
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003310 (UnblockAllPendedPdoD0Irps.c)
 *     EnableIdleTimer @ 0x1C0003540 (EnableIdleTimer.c)
 *     IdleFinishCompletionWorker @ 0x1C0005350 (IdleFinishCompletionWorker.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C000DF84 (NotifyPdosOfSurprisePowerOn.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011004 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C00119B0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall UnblockWorkBlockedOnPendingParentD0(char *Context)
{
  char v2; // bp
  char v3; // si
  char v4; // di
  bool v5; // r14
  __int64 v6; // r12
  KIRQL v7; // al
  KIRQL v8; // r13
  int v9; // ecx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = KeGetCurrentIrql() == 0;
  v6 = 0LL;
  UnblockAllPendedPdoD0Irps();
  if ( *((_DWORD *)Context + 144) == 2 )
    NotifyPdosOfSurprisePowerOn(Context, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  *((_DWORD *)Context + 84) = 0;
  v8 = v7;
  KeSetEvent((PRKEVENT)Context + 13, 0, 0);
  v9 = *((_DWORD *)Context + 307);
  if ( (v9 & 4) != 0 )
  {
    v10 = v9 & 0xFFFFFFFB;
    if ( v5 )
      v2 = 1;
    else
      v10 |= 1u;
    *((_DWORD *)Context + 307) = v10;
  }
  v11 = *((_DWORD *)Context + 307);
  if ( (v11 & 8) != 0 )
  {
    v3 = 1;
    *((_DWORD *)Context + 307) = v11 & 0xFFFFFFF7;
  }
  v12 = *((_DWORD *)Context + 307);
  if ( (v12 & 0x10) != 0 )
  {
    *((_DWORD *)Context + 307) = v12 & 0xFFFFFFEF;
    if ( KeReadStateEvent((PRKEVENT)(Context + 416)) )
    {
      v6 = *((_QWORD *)Context + 154);
      v4 = 1;
      *((_QWORD *)Context + 154) = 0LL;
    }
    else
    {
      *((_DWORD *)Context + 307) |= 0x20u;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v8);
  if ( v2 )
  {
    LOBYTE(v13) = 1;
    EnableIdleTimer(Context, v13, 1464816203LL);
  }
  if ( v3 )
  {
    if ( !Context[1362] || *((_DWORD *)Context + 144) == 2 )
      CompleteAllPdoWaitWakeIrps(Context);
    else
      FinishWaitWakeCompletionForFunctionSuspend(Context);
  }
  if ( v4 )
    IdleFinishCompletionWorker(Context, v6);
}
