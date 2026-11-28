/*
 * XREFs of Template_ppqqj @ 0x1C01218C4
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C00A8F4C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0135738 (UdpScheduleNotificationChannelSetupRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_ppqqj(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[12]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v5; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+5Fh]
  __int64 v7; // [rsp+D0h] [rbp+67h] BYREF
  va_list va1; // [rsp+D0h] [rbp+67h]
  __int64 v9; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D8h] [rbp+6Fh]
  __int64 v11; // [rsp+E0h] [rbp+77h] BYREF
  va_list va3; // [rsp+E0h] [rbp+77h]
  __int64 v13; // [rsp+E8h] [rbp+7Fh]
  va_list va4; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v11 = va_arg(va4, _QWORD);
  v13 = va_arg(va4, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  UserData[8] = v13;
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 16LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
