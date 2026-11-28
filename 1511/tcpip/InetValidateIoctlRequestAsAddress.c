/*
 * XREFs of InetValidateIoctlRequestAsAddress @ 0x1C00A0BE4
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00207D0 (UdpIoControlEndpoint.c)
 *     RawIoControlEndpoint @ 0x1C00A0414 (RawIoControlEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 */

__int64 __fastcall InetValidateIoctlRequestAsAddress(ADDRESS_FAMILY a1, __int64 a2, char a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax
  _WORD *v5; // r10
  unsigned __int64 v6; // rax
  UCHAR v7; // al
  unsigned __int64 v8; // r9

  v3 = *(_QWORD *)(a2 + 40);
  result = 0LL;
  if ( v3 )
  {
    v5 = *(_WORD **)(a2 + 32);
    if ( v5 )
    {
      if ( *v5 == 2 )
      {
        v6 = 16LL;
      }
      else
      {
        if ( *v5 != 23 )
          return 3221225991LL;
        v6 = 28LL;
      }
      if ( v3 >= v6 )
      {
        v7 = SOCKADDR_SIZE(a1);
        return v8 < v7 ? 0xC0000206 : 0;
      }
      return 3221225991LL;
    }
  }
  if ( !a3 || v3 || *(_QWORD *)(a2 + 32) )
    return 3221225990LL;
  return result;
}
