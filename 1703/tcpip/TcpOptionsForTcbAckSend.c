/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C00686F0
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 v9; // rdx
  _BYTE *v10; // r14
  unsigned __int8 v11; // di
  __int64 i; // rdx
  __int64 v13; // r8
  unsigned int v14; // ecx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = a2 + 20;
  if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 544) + TcpQueryMicrosecondCount(a4, 0) / 0x3E8uLL;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v14 - *(_DWORD *)(a1 + 548)) < 0 )
      v14 = *(_DWORD *)(a1 + 548);
    else
      *(_DWORD *)(a1 + 548) = v14;
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v14);
    result = _byteswap_ulong(*(_DWORD *)(a1 + 536));
    *(_DWORD *)(v5 + 8) = result;
    v5 += 12LL;
  }
  if ( (*(_BYTE *)(a1 + 601) & 4) != 0 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 704);
    v10 = (_BYTE *)(v5 + 2);
    v11 = 0;
    if ( *(_DWORD *)(v9 + 48) )
    {
      result = a3;
      if ( a3 >= (__int64)&v10[-a2 + 10] )
      {
        v11 = 1;
        *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v9 + 44));
        result = *(_QWORD *)(a1 + 704);
        *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(result + 44) + *(_DWORD *)(result + 48));
        if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
        {
LABEL_10:
          if ( v11 )
          {
            *(_WORD *)v5 = 257;
            *v10 = 5;
            *(_BYTE *)(v5 + 3) = 8 * v11 + 2;
          }
          return result;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 704) + 44LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) = 0;
        result = *(_QWORD *)(a1 + 704);
        if ( !*(_WORD *)(result + 32) )
          result = TcpTcbSetReassembly(a1, 0LL);
      }
    }
    if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      result = *(_QWORD *)(a1 + 704);
      for ( i = *(_QWORD *)(result + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          v13 = 8LL * v11;
          result = a3;
          if ( (__int64)&v10[v13 - a2 + 10] > a3 )
            goto LABEL_10;
          *(_DWORD *)&v10[v13 + 2] = _byteswap_ulong(*(_DWORD *)(i + 20));
          result = _byteswap_ulong(*(_DWORD *)(i + 24) + *(_DWORD *)(i + 20));
          *(_DWORD *)&v10[v13 + 6] = result;
          ++v11;
        }
      }
    }
    goto LABEL_10;
  }
  return result;
}
