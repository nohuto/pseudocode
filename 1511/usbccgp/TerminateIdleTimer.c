/*
 * XREFs of TerminateIdleTimer @ 0x1C0024B2C
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C000E3C4 (PrepareParentFDOForRemove.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C0024654 (HandleFdoDeviceUsageNotification.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C0004380 (WPP_RECORDER_SF_qLL.c)
 *     AcquireMutex @ 0x1C001BA90 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C001D130 (StopIdleTimer.c)
 */

LONG __fastcall TerminateIdleTimer(__int64 a1)
{
  struct _KMUTANT *v1; // rdi
  int v3; // eax
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v3 = *(_DWORD *)(a1 + 856);
  *(_DWORD *)(a1 + 856) = 4;
  v6 = 4;
  v5 = v3;
  WPP_RECORDER_SF_qLL(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x41u,
    (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
    *(_QWORD *)(a1 + 32),
    v5,
    v6);
  StopIdleTimer(a1);
  return KeReleaseMutex(v1, 0);
}
