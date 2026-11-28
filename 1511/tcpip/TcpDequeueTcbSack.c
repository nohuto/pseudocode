/*
 * XREFs of TcpDequeueTcbSack @ 0x1C007A184
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pqqqqqq @ 0x1C0117740 (Template_pqqqqqq.c)
 *     Template_pqqzq @ 0x1C0117A58 (Template_pqqzq.c)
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
  v6 = *(_QWORD *)(v4 + 16);
  while ( a2 - *(_DWORD *)(v6 + 8) > 0 )
  {
    if ( a2 - *(_DWORD *)(v6 + 12) < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += *(_DWORD *)(v6 + 8) - a2;
      v5 += a2 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v6 + 8) = a2;
      break;
    }
    --*(_DWORD *)(v4 + 24);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL) -= *(_DWORD *)(v6 + 16);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += *(_DWORD *)(v6 + 8) - *(_DWORD *)(v6 + 12);
    v5 += *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) = *(_QWORD *)v6;
    FsbFree(v6);
    v4 = *(_QWORD *)(a1 + 688);
    v6 = *(_QWORD *)(v4 + 16);
    if ( !v6 )
      break;
  }
  v7 = *(_QWORD *)(a1 + 688);
  if ( a2 - *(_DWORD *)(v7 + 44) <= 0 )
  {
    *(_DWORD *)(v7 + 40) += v5 + *(_DWORD *)(a1 + 124) - a2;
  }
  else
  {
    *(_DWORD *)(v7 + 44) = a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0;
  }
  result = *(_QWORD *)(a1 + 688);
  if ( !*(_DWORD *)(result + 24) )
  {
    if ( dword_1C01B8064 != 1 )
      return result;
    LOBYTE(v7) = TcpipTraceFiltersExist;
    if ( TcpipTraceFiltersExist && (*(_WORD *)(a1 + 578) & 0x1000) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x400000) == 0 )
    {
      goto LABEL_11;
    }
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
  }
  if ( dword_1C01B8064 != 1 )
    return result;
  LOBYTE(v7) = TcpipTraceFiltersExist;
LABEL_11:
  if ( !(_BYTE)v7 || (*(_WORD *)(a1 + 578) & 0x1000) != 0 )
  {
    result = (unsigned int)dword_1C01BECB8;
    if ( (dword_1C01BECB8 & 1) != 0 )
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
               v9[6],
               v9[8],
               v9[9],
               v9[10],
               a1,
               0LL);
    }
  }
  return result;
}
