/*
 * XREFs of ResumeIdleTimerWorker @ 0x1C001D050
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005D90 (DispatchPdoIdleNotificationRequest.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C0004380 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00057D0 (WPP_RECORDER_SF_qd.c)
 *     StartIdleTimer @ 0x1C001B840 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C001BA90 (AcquireMutex.c)
 */

LONG __fastcall ResumeIdleTimerWorker(__int64 a1)
{
  struct _KMUTANT *v1; // rsi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v3 = *(_DWORD *)(a1 + 856);
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x3Eu,
    (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
    *(_QWORD *)(a1 + 32),
    v3);
  *(_BYTE *)(a1 + 860) = 1;
  if ( v3 == 3 )
  {
    *(_DWORD *)(a1 + 856) = 1;
    LODWORD(v5) = 3;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x3Fu,
      (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
      *(_QWORD *)(a1 + 32),
      v5,
      1);
    StartIdleTimer(a1, 1);
  }
  return KeReleaseMutex(v1, 0);
}
