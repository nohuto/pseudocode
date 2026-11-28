/*
 * XREFs of InetBeginEnumeratePortPool @ 0x1C009CB38
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007FCBC (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00849A8 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011493C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C009CBB8 (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C009CDBC (InetGetPortEnumerationNextPort.c)
 */

__int64 __fastcall InetBeginEnumeratePortPool(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // rdx
  __int64 i; // rbp
  unsigned int PortEnumerationNextPort; // eax
  int v10; // r8d
  int v11; // r9d
  unsigned int v12; // ebx
  int v13; // edx
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-28h]

  v4 = 0;
  v6 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, v6);
    v12 = PortEnumerationNextPort;
    if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v4 )
      break;
    v13 = (unsigned __int16)PortEnumerationNextPort;
    LOWORD(v13) = __ROR2__(PortEnumerationNextPort, 8);
    result = InetBeginEnumeratePort(i, v13, v10, v11, v15, a3, a4);
    if ( result )
    {
      *(_DWORD *)(a4 + 32) = v12;
      return result;
    }
    v4 = v12;
    v6 = v12;
  }
  return 0LL;
}
