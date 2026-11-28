/*
 * XREFs of Template_qqx @ 0x1C017D41C
 * Callers:
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqx(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+98h] [rbp+28h] BYREF

  v8 = a4;
  UserData[0] = &v8;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 8LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &FRAMING_INTERFACE_OPER_STATUS,
           &MICROSOFT_TCPIP_PROVIDER,
           3u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
