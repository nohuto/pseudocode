/*
 * XREFs of CTcpTimeoutCallback @ 0x1C006F8CC
 * Callers:
 *     CTcpNotifyEvent @ 0x1C006EB80 (CTcpNotifyEvent.c)
 * Callees:
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall CTcpTimeoutCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  unsigned int v8; // eax
  int v9; // ecx
  __int64 result; // rax
  unsigned __int64 v11; // r9
  unsigned int *v12; // rcx
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    v11 = a1 - 200;
    if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 578) & 0x1000) != 0) )
    {
      v12 = *a3;
      v13 = v11;
      Template_pqq(
        (_DWORD)v12,
        (unsigned int)&TCP_CTCP_DATA_TRANSFER_TIMEOUT,
        (unsigned int)&v13,
        v11,
        *v12,
        *a3[1],
        v11,
        0LL);
    }
  }
  v6 = *(_DWORD *)(a2 + 8);
  v7 = **a3;
  v8 = v6;
  if ( v7 < v6 )
    v8 = **a3;
  if ( v8 >> 1 <= 2 * *(_DWORD *)(a2 + 4) )
  {
    v9 = 2 * *(_DWORD *)(a2 + 4);
  }
  else
  {
    if ( v7 < v6 )
      v6 = **a3;
    v9 = v6 >> 1;
  }
  *a3[1] = v9;
  **a3 = *(_DWORD *)(a2 + 4);
  *(_WORD *)(a1 + 28) = -1;
  result = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_DWORD *)(a1 + 52) = 0;
  return result;
}
