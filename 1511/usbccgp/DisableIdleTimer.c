/*
 * XREFs of DisableIdleTimer @ 0x1C0001F50
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C00020F0 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C00022A4 (ParentSetD0.c)
 *     DispatchFdoSetPower @ 0x1C0002CA0 (DispatchFdoSetPower.c)
 *     CheckParentIdleWorker @ 0x1C00030C0 (CheckParentIdleWorker.c)
 *     DispatchFdoPnp @ 0x1C001B4A0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004070 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004380 (WPP_RECORDER_SF_qLL.c)
 *     AcquireMutex @ 0x1C001BA90 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C001D130 (StopIdleTimer.c)
 */

LONG __fastcall DisableIdleTimer(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // edx
  int v5; // edi
  LONG result; // eax

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v2, v3, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v5 = *(_DWORD *)(a1 + 856);
    if ( ((v5 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1368),
        v4,
        7,
        59,
        (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
        *(_QWORD *)(a1 + 32),
        v5,
        2);
      if ( v5 == 1 )
        StopIdleTimer(a1);
    }
    return KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
  return result;
}
