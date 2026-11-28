/*
 * XREFs of IppTraceDisconnectInterface @ 0x1C015D6E0
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C015BC20 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qbqqqq @ 0x1C012A8FC (Template_qbqqqq.c)
 */

NTSTATUS __fastcall IppTraceDisconnectInterface(__int64 a1)
{
  NTSTATUS result; // eax
  __int16 v2; // di
  UCHAR v3; // al
  _DWORD *v4; // r10
  __int64 v5; // r11
  char v6; // dl
  __int64 v7; // rcx
  char v8; // r8
  _BYTE v9[128]; // [rsp+50h] [rbp-98h] BYREF

  result = dword_1C01E4FD8;
  if ( (dword_1C01E4FD8 & 4) != 0 )
  {
    v2 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v2, (__int64)v9, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( dword_1C01DE0A4 == 1 )
    {
      result = dword_1C01E4FD8;
      if ( (dword_1C01E4FD8 & 4) != 0 )
      {
        v3 = SOCKADDR_SIZE(v2);
        return Template_qbqqqq(
                 v7,
                 &IP_INTERFACE_DISCONNECT,
                 &MICROSOFT_TCPIP_PROVIDER,
                 v3,
                 (__int64)v9,
                 *(_DWORD *)(v5 + 8),
                 *v4,
                 v8,
                 v6);
      }
    }
  }
  return result;
}
