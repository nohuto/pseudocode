/*
 * XREFs of Template_ppqqqqq @ 0x1C011C418
 * Callers:
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0001178 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     UdpSetSockOptEndpoint @ 0x1C001F0EC (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C007C73C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C007CE0C (TcpTcbProcessNotificationChannelTeardown.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C007D05C (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpUnlinkNcmContext @ 0x1C007DDD0 (TcpUnlinkNcmContext.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C012E6E8 (UdpEndpointProcessNotificationChannelTeardown.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C012EE0C (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUnlinkNcmContext @ 0x1C012F3C0 (UdpUnlinkNcmContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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
  _QWORD UserData[14]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+D8h] [rbp+4Fh] BYREF
  __int64 v11; // [rsp+100h] [rbp+77h] BYREF
  va_list va; // [rsp+100h] [rbp+77h]
  va_list va1; // [rsp+108h] [rbp+7Fh] BYREF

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
