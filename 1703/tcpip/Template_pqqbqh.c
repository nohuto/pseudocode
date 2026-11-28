/*
 * XREFs of Template_pqqbqh @ 0x1C0134490
 * Callers:
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0135738 (UdpScheduleNotificationChannelSetupRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqbqh(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  int v4; // [rsp+30h] [rbp-61h] BYREF
  _QWORD UserData[14]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v6; // [rsp+E8h] [rbp+57h] BYREF
  va_list va; // [rsp+E8h] [rbp+57h]
  __int64 v8; // [rsp+F0h] [rbp+5Fh]
  __int64 v9; // [rsp+F8h] [rbp+67h] BYREF
  va_list va1; // [rsp+F8h] [rbp+67h]
  __int64 v11; // [rsp+100h] [rbp+6Fh]
  __int64 v12; // [rsp+108h] [rbp+77h] BYREF
  va_list va2; // [rsp+108h] [rbp+77h]
  va_list va3; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  v4 = 16;
  UserData[2] = &v4;
  va_copy((va_list)&UserData[4], va1);
  UserData[6] = v11;
  va_copy((va_list)&UserData[8], va2);
  va_copy((va_list)&UserData[10], va3);
  UserData[7] = 16LL;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 2LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSING,
           a3,
           6u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
