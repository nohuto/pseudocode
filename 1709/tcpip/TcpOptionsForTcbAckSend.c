/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C0094778
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 */

__int16 __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rsi
  __int64 v9; // rdx
  _BYTE *v10; // r14
  unsigned __int8 v11; // di
  void *i; // rdx
  unsigned int v13; // ecx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v4 = &retaddr;
  v5 = a2 + 20;
  if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 544) + TcpQueryMicrosecondCount(a4, 0) / 0x3E8uLL;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v13 - *(_DWORD *)(a1 + 548)) < 0 )
      v13 = *(_DWORD *)(a1 + 548);
    else
      *(_DWORD *)(a1 + 548) = v13;
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v13);
    LODWORD(v4) = _byteswap_ulong(*(_DWORD *)(a1 + 536));
    *(_DWORD *)(v5 + 8) = (_DWORD)v4;
    v5 += 12LL;
  }
  if ( (*(_BYTE *)(a1 + 601) & 4) != 0 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 704);
    v10 = (_BYTE *)(v5 + 2);
    v11 = 0;
    if ( *(_DWORD *)(v9 + 48) )
    {
      LOWORD(v4) = a3;
      if ( a3 >= (__int64)&v10[-a2 + 10] )
      {
        v11 = 1;
        *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v9 + 44));
        v4 = *(_UNKNOWN ***)(a1 + 704);
        *(_DWORD *)(v5 + 8) = _byteswap_ulong(*((_DWORD *)v4 + 11) + *((_DWORD *)v4 + 12));
        if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
        {
LABEL_12:
          if ( v11 )
          {
            *(_WORD *)v5 = 257;
            *v10 = 5;
            *(_BYTE *)(v5 + 3) = 8 * v11 + 2;
          }
          return (__int16)v4;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 704) + 44LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 704) + 48LL) = 0;
        v4 = *(_UNKNOWN ***)(a1 + 704);
        if ( !*((_WORD *)v4 + 16) )
          LOWORD(v4) = TcpTcbSetReassembly(a1, 0);
      }
    }
    if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      v4 = *(_UNKNOWN ***)(a1 + 704);
      for ( i = v4[2]; i; i = (void *)*((_QWORD *)i + 1) )
      {
        if ( *((_DWORD *)i + 6) )
        {
          LOWORD(v4) = a3;
          if ( (__int64)&v10[8 * (unsigned int)v11 + 10 - a2] > a3 )
            goto LABEL_12;
          *(_DWORD *)&v10[8 * v11 + 2] = _byteswap_ulong(*((_DWORD *)i + 5));
          LODWORD(v4) = _byteswap_ulong(*((_DWORD *)i + 5) + *((_DWORD *)i + 6));
          *(_DWORD *)&v10[8 * v11++ + 6] = (_DWORD)v4;
        }
      }
    }
    goto LABEL_12;
  }
  return (__int16)v4;
}
