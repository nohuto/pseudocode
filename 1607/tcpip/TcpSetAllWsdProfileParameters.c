/*
 * XREFs of TcpSetAllWsdProfileParameters @ 0x1C011A740
 * Callers:
 *     <none>
 * Callees:
 *     TcpWsdSetAllProfileParameters @ 0x1C012DB5C (TcpWsdSetAllProfileParameters.c)
 */

__int64 __fastcall TcpSetAllWsdProfileParameters(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // r8
  char *v6; // rcx

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 48);
  if ( !v3 || v3 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) < 0x10u || *(_DWORD *)(a1 + 40) < 0xCu )
      return (unsigned int)-1073741789;
    else
      return (unsigned int)TcpWsdSetAllProfileParameters(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32));
  }
  else
  {
    v4 = 4LL;
    if ( v3 == 4 )
    {
      if ( *(_DWORD *)(a1 + 24) || *(_DWORD *)(a1 + 40) )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v5 = 0LL;
        do
        {
          v6 = (char *)TcpWsdCache;
          v5 += 32LL;
          _InterlockedExchange((volatile __int32 *)((char *)TcpWsdCache + v5 + 64), 0);
          _InterlockedExchange((volatile __int32 *)&v6[v5 + 68], 0);
          _InterlockedExchange((volatile __int32 *)&v6[v5 + 72], 0);
          _InterlockedExchange((volatile __int32 *)&v6[v5 + 76], 0);
          --v4;
        }
        while ( v4 );
      }
    }
    else
    {
      return (unsigned int)-1073741822;
    }
  }
  return v2;
}
