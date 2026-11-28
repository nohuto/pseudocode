/*
 * XREFs of InetContinueEnumeratePortPool @ 0x1C007A898
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007A72C (UdpEnumerateEndpoints.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011939C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetContinueEnumeratePort @ 0x1C007A91C (InetContinueEnumeratePort.c)
 *     InetBeginEnumeratePort @ 0x1C0085A74 (InetBeginEnumeratePort.c)
 *     InetGetPortEnumerationNextPort @ 0x1C0087AE4 (InetGetPortEnumerationNextPort.c)
 */

__int64 __fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  __int64 i; // rdx
  unsigned int PortEnumerationNextPort; // eax
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // ebx
  int v12; // edx

  v3 = *(_DWORD *)(a2 + 32);
  result = InetContinueEnumeratePort(a1, a2, a3, a2);
  if ( !result )
  {
    for ( i = v3; ; i = v11 )
    {
      PortEnumerationNextPort = InetGetPortEnumerationNextPort(a1, i);
      v11 = PortEnumerationNextPort;
      if ( PortEnumerationNextPort == -1 || PortEnumerationNextPort <= v3 )
        break;
      v12 = (unsigned __int16)PortEnumerationNextPort;
      LOWORD(v12) = __ROR2__(PortEnumerationNextPort, 8);
      result = InetBeginEnumeratePort(a1, v12, v9, v10, *(_BYTE *)(a2 + 36), a2);
      if ( result )
      {
        *(_DWORD *)(a2 + 32) = v11;
        return result;
      }
      v3 = v11;
    }
    return 0LL;
  }
  return result;
}
