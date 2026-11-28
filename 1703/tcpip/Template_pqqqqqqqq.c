/*
 * XREFs of Template_pqqqqqqqq @ 0x1C011B14C
 * Callers:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     CTcpSendCallback @ 0x1C0072330 (CTcpSendCallback.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqqqqqq(
        _DWORD a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        ...)
{
  _QWORD UserData[20]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v12; // [rsp+108h] [rbp+3Fh] BYREF
  __int64 v13; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  va_list va1; // [rsp+148h] [rbp+7Fh] BYREF

  va_start(va1, a10);
  va_start(va, a10);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  UserData[0] = &v12;
  UserData[1] = 8LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  va_copy((va_list)&UserData[14], va);
  va_copy((va_list)&UserData[16], va1);
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
