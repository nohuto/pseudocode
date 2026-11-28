/*
 * XREFs of UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A60
 * Callers:
 *     CallbackFdoDeviceSetD0 @ 0x1C00029E0 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0002DA0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 * Callees:
 *     UnblockAllPendedPdoD0Irps @ 0x1C0003330 (UnblockAllPendedPdoD0Irps.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004340 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004660 (WPP_RECORDER_SF_qLL.c)
 *     IdleFinishCompletionWorker @ 0x1C00058C0 (IdleFinishCompletionWorker.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C000F00C (NotifyPdosOfSurprisePowerOn.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001229C (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012C80 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     StartIdleTimer @ 0x1C0021B00 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C0021D50 (AcquireMutex.c)
 */

void __fastcall UnblockWorkBlockedOnPendingParentD0(char *Context)
{
  char v2; // bp
  char v3; // si
  char v4; // di
  bool v5; // r15
  __int64 v6; // r13
  KIRQL v7; // al
  KIRQL v8; // r12
  int v9; // ecx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // edx
  int v16; // ecx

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
      v3 = 1;
    else
      v10 |= 1u;
    *((_DWORD *)Context + 307) = v10;
  }
  v11 = *((_DWORD *)Context + 307);
  if ( (v11 & 8) != 0 )
  {
    v2 = 1;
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
  if ( v3 && Context[1376] != 1 )
  {
    AcquireMutex(Context + 904);
    WPP_RECORDER_SF_qccccqd(*((_QWORD *)Context + 171), v13, v14, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 224, 0xFFFFFFFF) == 1 )
    {
      v16 = *((_DWORD *)Context + 214);
      if ( (unsigned int)(v16 - 2) <= 1 )
      {
        *((_DWORD *)Context + 214) = 1;
        LOBYTE(v15) = 4;
        WPP_RECORDER_SF_qLL(
          *((_QWORD *)Context + 171),
          v15,
          7,
          57,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *((_QWORD *)Context + 4),
          v16,
          1);
        StartIdleTimer(Context, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(Context + 904), 0);
  }
  if ( v2 )
  {
    if ( !Context[1362] || *((_DWORD *)Context + 144) == 2 )
      CompleteAllPdoWaitWakeIrps(Context);
    else
      FinishWaitWakeCompletionForFunctionSuspend(Context);
  }
  if ( v4 )
    IdleFinishCompletionWorker(Context, v6);
}
