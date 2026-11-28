/*
 * XREFs of Template_q @ 0x1800D3B48
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800D29B8 (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800D3050 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x1800D3148 (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x1800D3548 (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

ULONG __fastcall Template_q(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 4;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
