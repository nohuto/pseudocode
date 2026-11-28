/*
 * XREFs of CheckParentIdle @ 0x1C0022820
 * Callers:
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 * Callees:
 *     EnableIdleTimer @ 0x1C00036A0 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004450 (WPP_RECORDER_SF_qLL.c)
 *     AcquireMutex @ 0x1C0020D00 (AcquireMutex.c)
 */

LONG __fastcall CheckParentIdle(__int64 a1)
{
  LONG result; // eax
  struct _KMUTANT *v3; // rdi
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+38h] [rbp-10h]

  result = *(_DWORD *)(a1 + 1232);
  if ( (result & 0x10) == 0 )
  {
    v3 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1376));
    if ( *(_DWORD *)(a1 + 856) )
    {
      return KeReleaseMutex(v3, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 856) = 2;
      v5 = 2;
      v4 = 0;
      WPP_RECORDER_SF_qLL(
        *(_QWORD *)(a1 + 1376),
        4u,
        7u,
        0xAu,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(a1 + 32),
        v4,
        v5);
      KeReleaseMutex(v3, 0);
      return EnableIdleTimer(a1, 0);
    }
  }
  return result;
}
