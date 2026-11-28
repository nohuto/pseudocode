/*
 * XREFs of Template_jqq @ 0x1800D39A8
 * Callers:
 *     PerfpReplyNotification @ 0x1800D34B0 (PerfpReplyNotification.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jqq(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  _QWORD v6[7]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+88h] [rbp+28h] BYREF

  v7 = a4;
  v6[2] = &v7;
  v6[0] = a3;
  v6[4] = &a5;
  v6[1] = 16LL;
  v6[3] = 4LL;
  v6[5] = 4LL;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, &NotificationReply, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
