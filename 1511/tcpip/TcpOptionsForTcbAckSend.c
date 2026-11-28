/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C0051890
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 */

void __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  __int64 v4; // r14
  __int64 v8; // rdx
  _BYTE *v9; // rsi
  unsigned __int8 v10; // di
  __int64 i; // rdx
  _BYTE *v12; // rcx
  unsigned int v13; // ecx

  v4 = a2 + 20;
  if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 512) + TcpQueryMicrosecondCount(a4, 0) / 0x3E8uLL;
    *(_DWORD *)v4 = 168296705;
    if ( (int)(v13 - *(_DWORD *)(a1 + 516)) < 0 )
      v13 = *(_DWORD *)(a1 + 516);
    else
      *(_DWORD *)(a1 + 516) = v13;
    *(_DWORD *)(v4 + 4) = _byteswap_ulong(v13);
    *(_DWORD *)(v4 + 8) = _byteswap_ulong(*(_DWORD *)(a1 + 504));
    v4 += 12LL;
  }
  if ( (*(_BYTE *)(a1 + 568) & 4) != 0 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 680);
    v9 = (_BYTE *)(v4 + 2);
    v10 = 0;
    if ( *(_DWORD *)(v8 + 48) && a3 >= (__int64)&v9[-a2 + 10] )
    {
      v10 = 1;
      *(_DWORD *)(v4 + 4) = _byteswap_ulong(*(_DWORD *)(v8 + 44));
      *(_DWORD *)(v4 + 8) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 680) + 44LL) + *(_DWORD *)(*(_QWORD *)(a1 + 680)
                                                                                                  + 48LL));
      if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
      {
LABEL_10:
        if ( v10 )
        {
          *(_WORD *)v4 = 257;
          *v9 = 5;
          *(_BYTE *)(v4 + 3) = 8 * v10 + 2;
        }
        return;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 680) + 44LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 680) + 48LL) = 0;
      if ( !*(_WORD *)(*(_QWORD *)(a1 + 680) + 32LL) )
        TcpTcbSetReassembly(a1, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 680) + 16LL); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          if ( (__int64)&v9[8 * v10 + 10 - a2] > a3 )
            goto LABEL_10;
          v12 = &v9[8 * v10];
          *(_DWORD *)(v12 + 2) = _byteswap_ulong(*(_DWORD *)(i + 20));
          *(_DWORD *)(v12 + 6) = _byteswap_ulong(*(_DWORD *)(i + 24) + *(_DWORD *)(i + 20));
          ++v10;
        }
      }
    }
    goto LABEL_10;
  }
}
