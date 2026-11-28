/*
 * XREFs of TcpDequeueTcbSack @ 0x1C009A258
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 */

__int64 __fastcall TcpDequeueTcbSack(unsigned __int64 a1, int a2)
{
  __int64 v4; // rdx
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax
  _DWORD *v9; // rdx
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 712);
  v5 = 0;
  v6 = *(_QWORD *)(v4 + 24);
  while ( a2 - *(_DWORD *)(v6 + 8) > 0 )
  {
    if ( a2 - *(_DWORD *)(v6 + 12) < 0 )
    {
      *(_DWORD *)(v4 + 40) += *(_DWORD *)(v6 + 8) - a2;
      v5 += a2 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v6 + 8) = a2;
      break;
    }
    --*(_DWORD *)(v4 + 32);
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL) -= *(_DWORD *)(v6 + 16);
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) += *(_DWORD *)(v6 + 8) - *(_DWORD *)(v6 + 12);
    v5 += *(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 712) + 24LL) = *(_QWORD *)v6;
    FsbFree(v6);
    v4 = *(_QWORD *)(a1 + 712);
    v6 = *(_QWORD *)(v4 + 24);
    if ( !v6 )
      break;
  }
  v7 = *(_QWORD *)(a1 + 712);
  if ( a2 - *(_DWORD *)(v7 + 52) > 0 )
  {
    *(_DWORD *)(v7 + 52) = a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = 0;
  }
  else
  {
    *(_DWORD *)(v7 + 48) += v5 + *(_DWORD *)(a1 + 124) - a2;
  }
  result = *(_QWORD *)(a1 + 712);
  if ( *(_DWORD *)(result + 32) )
  {
LABEL_6:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      return result;
    goto LABEL_7;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
    return result;
  if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    v10 = a1;
    result = McTemplateK0pqqzq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_LOSS_RECOVERY_SACK_EXIT,
               (unsigned int)&v10,
               a1,
               *(_DWORD *)(a1 + 124),
               *(_DWORD *)(a1 + 132),
               0LL,
               0);
    goto LABEL_6;
  }
LABEL_7:
  if ( !TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0 )
  {
    result = (unsigned int)dword_1C01F6F38;
    if ( (dword_1C01F6F38 & 1) != 0 )
    {
      v9 = *(_DWORD **)(a1 + 712);
      v10 = a1;
      return McTemplateK0pqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
