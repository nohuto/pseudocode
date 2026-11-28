/*
 * XREFs of Template_ppqqq @ 0x1C0135D98
 * Callers:
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C0136AAC (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_ppqqq(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  int v4; // [rsp+30h] [rbp-39h] BYREF
  _QWORD UserData[10]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v6; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v8; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v10; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v12; // [rsp+E0h] [rbp+77h]
  va_list va3; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  v12 = va_arg(va3, _QWORD);
  va_copy((va_list)UserData, va);
  v4 = 1;
  va_copy((va_list)&UserData[2], va1);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[4], va2);
  UserData[6] = &v4;
  va_copy((va_list)&UserData[8], va3);
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
           a3,
           5u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
