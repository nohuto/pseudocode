/*
 * XREFs of InetBeginEnumeratePortPool @ 0x1C00A4934
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C00A3148 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011E29C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C00A49BC (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C00A4B40 (InetGetPortEnumerationNextPort.c)
 */

__int64 __fastcall InetBeginEnumeratePortPool(__int64 a1, char a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v5; // rdx
  __int64 i; // rbp
  unsigned int PortEnumerationNextPort; // eax
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // ebx
  int v12; // edx
  __int64 result; // rax
  __int16 v14; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v5 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, v5);
    v11 = PortEnumerationNextPort;
    if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
      break;
    v12 = (unsigned __int16)PortEnumerationNextPort;
    LOWORD(v12) = __ROR2__(PortEnumerationNextPort, 8);
    LOBYTE(v14) = a2;
    result = InetBeginEnumeratePort(i, v12, v9, v10, v14, a3);
    if ( result )
    {
      *(_DWORD *)(a3 + 32) = v11;
      return result;
    }
    v3 = v11;
    v5 = v11;
  }
  return 0LL;
}
