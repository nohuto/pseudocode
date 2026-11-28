/*
 * XREFs of InetValidateIoctlRequestAsAddress @ 0x1C00A3EC4
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     RawIoControlEndpoint @ 0x1C00A389C (RawIoControlEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 */

__int64 __fastcall InetValidateIoctlRequestAsAddress(ADDRESS_FAMILY a1, __int64 a2, char a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax
  __int16 *v5; // r10
  __int16 v6; // dx
  unsigned __int64 v7; // rax
  UCHAR v8; // al
  unsigned __int64 v9; // r9

  v3 = *(_QWORD *)(a2 + 40);
  result = 0LL;
  if ( v3 && (v5 = *(__int16 **)(a2 + 32)) != 0LL )
  {
    v6 = *v5;
    if ( *v5 != 2 && v6 != 23 )
      return 3221225991LL;
    v7 = 28LL;
    if ( v6 != 23 )
      v7 = 16LL;
    if ( v3 >= v7 )
    {
      v8 = SOCKADDR_SIZE(a1);
      return v9 < v8 ? 0xC0000206 : 0;
    }
    else
    {
      return 3221225991LL;
    }
  }
  else if ( !a3 || v3 || *(_QWORD *)(a2 + 32) )
  {
    return 3221225990LL;
  }
  return result;
}
