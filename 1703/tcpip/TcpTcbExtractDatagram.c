/*
 * XREFs of TcpTcbExtractDatagram @ 0x1C0027400
 * Callers:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0130C68 (TcpTcbEarlyReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_phhqhq @ 0x1C0130EF8 (Template_phhqhq.c)
 */

_WORD *__fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rdi
  __int64 v7; // r10
  __int64 v8; // rcx
  unsigned int v9; // r9d
  _WORD *result; // rax
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // ecx
  __int16 v16; // ax
  __int16 v17; // [rsp+28h] [rbp-50h]
  char v18; // [rsp+30h] [rbp-48h]
  char v19; // [rsp+40h] [rbp-38h]
  _QWORD v20[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = a4;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v8 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 24) = v8;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v8 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v8 + 8));
  v9 = *(unsigned __int8 *)(v8 + 13);
  *(_BYTE *)(a3 + 48) = v9;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v8 + 14), 8) << *(_BYTE *)(a1 + 608);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) + (v9 & 1) + ((v9 >> 1) & 1);
  *(_BYTE *)(a3 + 49) = 0;
  *(_BYTE *)(a3 + 50) = (*(_BYTE *)(v7 + 92) & 3) == 3;
  *(_QWORD *)(a3 + 52) = 1LL;
  result = *(_WORD **)(a2 + 8);
  if ( result[160] )
  {
    v11 = *(_WORD *)(a1 + 610);
    if ( (v11 & 4) == 0 )
    {
      *(_WORD *)(a1 + 610) = v11 | 4;
      v12 = *(_QWORD *)(a1 + 680);
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 24LL) + 208LL));
    }
    v13 = 8 * v6;
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 320LL);
    v14 = *(unsigned int *)(a3 + 44);
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 328LL);
    *(_QWORD *)((char *)TotalScuSize + v13) += v14;
    result = TotalScus;
    ++*(_QWORD *)((char *)TotalScus + v13);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v15 = *(unsigned __int8 *)(a3 + 48);
      v20[1] = 0LL;
      v19 = *(_BYTE *)(a3 + 50);
      v18 = *(_DWORD *)(a3 + 56);
      v17 = *(_WORD *)(a3 + 54);
      v16 = *(_WORD *)(a3 + 52);
      v20[0] = a1;
      return (_WORD *)Template_phhqhq(v15, v13, (unsigned int)v20, a1, v16, v17, v18, v15, v19);
    }
  }
  return result;
}
