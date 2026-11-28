/*
 * XREFs of McTemplateU0q @ 0x1800DB694
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800DBF80 (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x1800DC620 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x1800DC718 (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x1800DCB18 (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DA884 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0q(__int64 a1, EVENT_DESCRIPTOR *a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWriteUM(a1, a2, 2u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
