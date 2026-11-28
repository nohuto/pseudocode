/*
 * XREFs of PerfpReplyNotification @ 0x1800D34B0
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800D235C (PerfpAddOrRemoveCounter.c)
 *     PerfpEndQuery @ 0x1800D2880 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x1800D29B8 (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800D3050 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x1800D3148 (PerfpNotifyAndCollect.c)
 * Callees:
 *     PcwCompleteNotification @ 0x1800D12B0 (PcwCompleteNotification.c)
 *     Template_jqq @ 0x1800D39A8 (Template_jqq.c)
 */

__int64 __fastcall PerfpReplyNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  TpStartAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    Template_jqq(v9, v8, *(_QWORD *)(a1 + 176) + 16, a2, a4);
  v10 = PcwCompleteNotification(&OutputBuffer, *(_QWORD *)(a1 + 168), a2, a3, a4);
  if ( v10 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v10;
}
