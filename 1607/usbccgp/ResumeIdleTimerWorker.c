/*
 * XREFs of ResumeIdleTimerWorker @ 0x1C0022520
 * Callers:
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005C80 (DispatchPdoIdleNotificationRequest.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C0004450 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     StartIdleTimer @ 0x1C0020AB0 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C0020D00 (AcquireMutex.c)
 */

LONG __fastcall ResumeIdleTimerWorker(__int64 a1)
{
  struct _KMUTANT *v1; // rsi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1376));
  v3 = *(_DWORD *)(a1 + 856);
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 1376),
    4u,
    7u,
    0x3Eu,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32),
    v3);
  *(_BYTE *)(a1 + 860) = 1;
  if ( v3 == 3 )
  {
    *(_DWORD *)(a1 + 856) = 1;
    LODWORD(v5) = 3;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1376),
      4u,
      7u,
      0x3Fu,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(a1 + 32),
      v5,
      1);
    StartIdleTimer(a1, 1);
  }
  return KeReleaseMutex(v1, 0);
}
