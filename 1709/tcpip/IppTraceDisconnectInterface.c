/*
 * XREFs of IppTraceDisconnectInterface @ 0x1C0167DBC
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0165E30 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qbqqqq @ 0x1C012FA54 (McTemplateK0qbqqqq.c)
 */

NTSTATUS __fastcall IppTraceDisconnectInterface(__int64 a1)
{
  NTSTATUS result; // eax
  __int16 v2; // di
  UCHAR v3; // al
  _DWORD *v4; // r10
  __int64 v5; // r11
  char v6; // dl
  char v7; // r8
  _BYTE v8[128]; // [rsp+50h] [rbp-98h] BYREF

  result = dword_1C01F6F38;
  if ( (dword_1C01F6F38 & 4) != 0 )
  {
    v2 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v2, (__int64)v8, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = dword_1C01F6F38;
      if ( (dword_1C01F6F38 & 4) != 0 )
      {
        v3 = SOCKADDR_SIZE(v2);
        return McTemplateK0qbqqqq(
                 &MICROSOFT_TCPIP_PROVIDER_Context,
                 &IP_INTERFACE_DISCONNECT,
                 &MICROSOFT_TCPIP_PROVIDER,
                 v3,
                 (__int64)v8,
                 *(_DWORD *)(v5 + 8),
                 *v4,
                 v7,
                 v6);
      }
    }
  }
  return result;
}
