/*
 * XREFs of TcpDequeueTcbSack @ 0x1C00C2B68
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqqq @ 0x1C011C848 (Template_pqqqqqq.c)
 *     Template_pqqzq @ 0x1C011CD04 (Template_pqqzq.c)
 */

__int64 __fastcall TcpDequeueTcbSack(unsigned __int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 result; // rax
  _DWORD *v9; // rcx
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 688);
  v5 = 0;
  v6 = *(_QWORD *)(v4 + 24);
  while ( a2 - *(_DWORD *)(v6 + 8) > 0 )
  {
    if ( a2 - *(_DWORD *)(v6 + 12) < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) += *(_DWORD *)(v6 + 8) - a2;
      v5 += a2 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v6 + 8) = a2;
      break;
    }
    --*(_DWORD *)(v4 + 32);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) -= *(_DWORD *)(v6 + 16);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) += *(_DWORD *)(v6 + 8) - *(_DWORD *)(v6 + 12);
    v5 += *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 24LL) = *(_QWORD *)v6;
    FsbFree(v6);
    v4 = *(_QWORD *)(a1 + 688);
    v6 = *(_QWORD *)(v4 + 24);
    if ( !v6 )
      break;
  }
  v7 = *(_QWORD *)(a1 + 688);
  if ( a2 - *(_DWORD *)(v7 + 52) > 0 )
  {
    *(_DWORD *)(v7 + 52) = a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = 0;
  }
  else
  {
    *(_DWORD *)(v7 + 48) += v5 + *(_DWORD *)(a1 + 124) - a2;
  }
  result = *(_QWORD *)(a1 + 688);
  if ( *(_DWORD *)(result + 32) )
    goto LABEL_6;
  if ( dword_1C01C9064 != 1 )
    return result;
  LOBYTE(v7) = TcpipTraceFiltersExist;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    v10 = a1;
    result = Template_pqqzq(
               v7,
               &TCP_LOSS_RECOVERY_SACK_EXIT,
               &v10,
               a1,
               *(_DWORD *)(a1 + 124),
               *(_DWORD *)(a1 + 132),
               0LL,
               0);
LABEL_6:
    if ( dword_1C01C9064 != 1 )
      return result;
    LOBYTE(v7) = TcpipTraceFiltersExist;
  }
  if ( !(_BYTE)v7 || (*(_WORD *)(a1 + 586) & 0x1000) != 0 )
  {
    result = (unsigned int)dword_1C01CFF38;
    if ( (dword_1C01CFF38 & 1) != 0 )
    {
      v9 = *(_DWORD **)(a1 + 688);
      v10 = a1;
      return Template_pqqqqqq(
               (_DWORD)v9,
               (unsigned int)&TCP_SACK_UPDATE,
               (unsigned int)&v10,
               a1,
               *(_DWORD *)(a1 + 124),
               *(_DWORD *)(a1 + 132),
               v9[8],
               v9[10],
               v9[11],
               v9[12],
               a1,
               0LL);
    }
  }
  return result;
}
