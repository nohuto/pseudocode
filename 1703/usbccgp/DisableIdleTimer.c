/*
 * XREFs of DisableIdleTimer @ 0x1C00137BC
 * Callers:
 *     DispatchFdoSetPower @ 0x1C0002EF0 (DispatchFdoSetPower.c)
 *     CheckParentIdleWorker @ 0x1C0003570 (CheckParentIdleWorker.c)
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004340 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004660 (WPP_RECORDER_SF_qLL.c)
 *     AcquireMutex @ 0x1C0021D50 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C0023E90 (StopIdleTimer.c)
 */

LONG __fastcall DisableIdleTimer(__int64 a1)
{
  struct _KMUTANT *v2; // rsi
  int v3; // edx
  int v4; // r8d
  int v5; // edi
  LONG result; // eax
  __int64 v7; // [rsp+20h] [rbp-48h]

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v2 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v3, v4, 0x3Au, v7);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v5 = *(_DWORD *)(a1 + 856);
    if ( ((v5 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1368),
        4u,
        7u,
        0x3Bu,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(a1 + 32),
        v5,
        2);
      if ( v5 == 1 )
        StopIdleTimer(a1);
    }
    return KeReleaseMutex(v2, 0);
  }
  return result;
}
