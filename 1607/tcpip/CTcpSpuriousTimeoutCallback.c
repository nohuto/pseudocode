/*
 * XREFs of CTcpSpuriousTimeoutCallback @ 0x1C0135AB4
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0014DD0 (CTcpNotifyEvent.c)
 * Callees:
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall CTcpSpuriousTimeoutCallback(__int64 a1, __int64 a2, int **a3)
{
  __int64 v6; // r9
  int *v7; // rcx
  int v8; // ecx
  unsigned __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
  {
    v6 = a1 - 200;
    if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 586) & 0x1000) != 0) )
    {
      v7 = *a3;
      v10 = (unsigned __int64)v6;
      Template_pqq((_DWORD)v7, &TCP_CTCP_DATA_TRANSFER_SPURIOUS_TIMEOUT, (const GUID *)&v10, v6, *v7, *a3[1]);
    }
  }
  if ( *(_BYTE *)a2 )
  {
    *a3[1] = *(_DWORD *)(a2 + 8);
    v8 = *(_DWORD *)(a2 + 4) * *(unsigned __int16 *)(a1 + 366);
LABEL_10:
    **a3 = v8;
    return 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) > 1u )
  {
    v8 = 3 * *(_DWORD *)(a2 + 4);
    goto LABEL_10;
  }
  return 0LL;
}
