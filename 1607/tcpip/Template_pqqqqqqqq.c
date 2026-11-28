/*
 * XREFs of Template_pqqqqqqqq @ 0x1C011CAB0
 * Callers:
 *     CTcpSendCallback @ 0x1C001501C (CTcpSendCallback.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
  _QWORD UserData[18]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v12; // [rsp+F8h] [rbp+3Fh] BYREF
  __int64 v13; // [rsp+130h] [rbp+77h] BYREF
  va_list va; // [rsp+130h] [rbp+77h]
  va_list va1; // [rsp+138h] [rbp+7Fh] BYREF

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
