/*
 * XREFs of Template_ppqqqqq @ 0x1C012196C
 * Callers:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C000A184 (UdpSetSockOptEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C00A8F4C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C00AA950 (TcpTcbProcessNotificationChannelTeardown.c)
 *     TcpUnlinkNcmContext @ 0x1C00AE690 (TcpUnlinkNcmContext.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C011FE78 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C0134EF0 (UdpEndpointProcessNotificationChannelTeardown.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0135738 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUnlinkNcmContext @ 0x1C0135DC0 (UdpUnlinkNcmContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_ppqqqqq(
        _DWORD a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  _QWORD UserData[16]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v10; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v11; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  va_list va1; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  v10 = a4;
  UserData[0] = &v10;
  UserData[1] = 8LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  va_copy((va_list)&UserData[10], va);
  va_copy((va_list)&UserData[12], va1);
  UserData[3] = 8LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
