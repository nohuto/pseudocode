/*
 * XREFs of Template_qqqqqqq @ 0x1C012DE78
 * Callers:
 *     TcpWsdProcessConnectionTeardown @ 0x1C000C0C4 (TcpWsdProcessConnectionTeardown.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C0072764 (TcpWsdProcessConnectionSetup.c)
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 *     TcpWsdAnalyzeCacheEntry @ 0x1C012CDF4 (TcpWsdAnalyzeCacheEntry.c)
 *     TcpWsdInitializeCacheEntry @ 0x1C012D4EC (TcpWsdInitializeCacheEntry.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012D700 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 *     TcpWsdSetAllParameters @ 0x1C012D9A8 (TcpWsdSetAllParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqqq(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  _QWORD UserData[14]; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+D8h] [rbp+4Fh] BYREF

  v12 = a4;
  UserData[0] = &v12;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
