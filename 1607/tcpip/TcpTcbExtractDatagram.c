/*
 * XREFs of TcpTcbExtractDatagram @ 0x1C00452B0
 * Callers:
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0132968 (TcpTcbEarlyReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_phhqhq @ 0x1C0132DF8 (Template_phhqhq.c)
 */

_QWORD *__fastcall TcpTcbExtractDatagram(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  char v9; // r11
  int v10; // eax
  _QWORD *result; // rax
  __int16 v12; // ax
  __int64 v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r9
  int v17; // ecx
  int v18; // ecx
  __int16 v19; // ax
  __int16 v20; // [rsp+28h] [rbp-70h]
  char v21; // [rsp+30h] [rbp-68h]
  char v22; // [rsp+40h] [rbp-58h]
  _QWORD v23[2]; // [rsp+50h] [rbp-48h] BYREF

  v5 = a4;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)a3 = a2;
  v8 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 24) = v8;
  *(_DWORD *)(a3 + 32) = _byteswap_ulong(*(_DWORD *)(v8 + 4));
  *(_DWORD *)(a3 + 36) = _byteswap_ulong(*(_DWORD *)(v8 + 8));
  v9 = *(_BYTE *)(v8 + 13);
  *(_BYTE *)(a3 + 48) = v9;
  *(_DWORD *)(a3 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)(v8 + 14), 8) << *(_BYTE *)(a1 + 584);
  v10 = ((v9 & 1) != 0) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL);
  *(_BYTE *)(a3 + 49) = 0;
  *(_DWORD *)(a3 + 44) = ((v9 & 2) != 0) + v10;
  *(_BYTE *)(a3 + 50) = (*(_BYTE *)(v7 + 92) & 3) == 3;
  *(_QWORD *)(a3 + 52) = 1LL;
  result = *(_QWORD **)(a2 + 8);
  if ( *((_WORD *)result + 160) )
  {
    v12 = *(_WORD *)(a1 + 586);
    if ( (v12 & 0x20) == 0 )
    {
      *(_WORD *)(a1 + 586) = v12 | 0x20;
      v13 = *(_QWORD *)(a1 + 656);
      if ( v13 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 24LL) + 208LL));
    }
    v14 = TotalScuSize;
    *(_WORD *)(a3 + 52) = *(_WORD *)(*(_QWORD *)(a2 + 8) + 320LL);
    v15 = *(_QWORD *)(a2 + 8);
    v16 = *(unsigned int *)(a3 + 44);
    v17 = *(_DWORD *)(v15 + 328);
    result = TotalScus;
    *(_DWORD *)(a3 + 56) = v17;
    v14[v5] += v16;
    ++result[v5];
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v18 = *(unsigned __int8 *)(a3 + 48);
      v23[1] = 0LL;
      v22 = *(_BYTE *)(a3 + 50);
      v21 = *(_DWORD *)(a3 + 56);
      v20 = *(_WORD *)(a3 + 54);
      v19 = *(_WORD *)(a3 + 52);
      v23[0] = a1;
      return (_QWORD *)Template_phhqhq(v18, (_DWORD)v14, (unsigned int)v23, a1, v19, v20, v21, v18, v22);
    }
  }
  return result;
}
