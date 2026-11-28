/*
 * XREFs of EnableIdleTimer @ 0x1C00036A0
 * Callers:
 *     ParentSetD0 @ 0x1C0002404 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A10 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CheckParentIdleWorker @ 0x1C0003220 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     IdleTimerEnableWorker @ 0x1C00132C0 (IdleTimerEnableWorker.c)
 *     DispatchFdoPnp @ 0x1C0020710 (DispatchFdoPnp.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     CheckParentIdle @ 0x1C0022820 (CheckParentIdle.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004140 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004450 (WPP_RECORDER_SF_qLL.c)
 *     StartIdleTimer @ 0x1C0020AB0 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C0020D00 (AcquireMutex.c)
 */

LONG __fastcall EnableIdleTimer(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // r8d
  int v6; // edx
  int v7; // ecx
  LONG result; // eax

  if ( *(_BYTE *)(a1 + 1384) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1376), v4, v5, 56);
    if ( !a2 || _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
    {
      v7 = *(_DWORD *)(a1 + 856);
      if ( (unsigned int)(v7 - 2) <= 1 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1376),
          v6,
          7,
          57,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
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
