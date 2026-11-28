/*
 * XREFs of Template_qpq @ 0x1C017F4B0
 * Callers:
 *     TlRdmaProviderOpenNDKAdapter @ 0x1C017F5E0 (TlRdmaProviderOpenNDKAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qpq(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+98h] [rbp+28h] BYREF

  v8 = a4;
  UserData[0] = &v8;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 8LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &NDKPI_OPEN_ADAPTER,
           &MICROSOFT_TCPIP_PROVIDER,
           3u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
