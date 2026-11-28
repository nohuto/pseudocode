/*
 * XREFs of EnableIdleTimer @ 0x1C0003540
 * Callers:
 *     ParentSetD0 @ 0x1C00022A4 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C00028B0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CheckParentIdleWorker @ 0x1C00030C0 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     IdleTimerEnableWorker @ 0x1C0011B10 (IdleTimerEnableWorker.c)
 *     DispatchFdoPnp @ 0x1C001B4A0 (DispatchFdoPnp.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     CheckParentIdle @ 0x1C001D350 (CheckParentIdle.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004070 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004380 (WPP_RECORDER_SF_qLL.c)
 *     StartIdleTimer @ 0x1C001B840 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C001BA90 (AcquireMutex.c)
 */

LONG __fastcall EnableIdleTimer(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // r8d
  int v6; // edx
  int v7; // ecx
  LONG result; // eax

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v4, v5, 56);
    if ( !a2 || _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
    {
      v7 = *(_DWORD *)(a1 + 856);
      if ( (unsigned int)(v7 - 2) <= 1 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v6,
          7,
          57,
          (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
          *(_QWORD *)(a1 + 32),
          v7,
          1);
        StartIdleTimer(a1, 0LL);
      }
    }
    return KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
  return result;
}
