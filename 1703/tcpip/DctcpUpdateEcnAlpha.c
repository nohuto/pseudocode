/*
 * XREFs of DctcpUpdateEcnAlpha @ 0x1C0132240
 * Callers:
 *     DctcpEcnEchoCallback @ 0x1C00C0B40 (DctcpEcnEchoCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqq @ 0x1C00C0A88 (Template_pqqqqq.c)
 */

int __fastcall DctcpUpdateEcnAlpha(__int64 a1, int a2, int a3)
{
  int v3; // edi
  _DWORD *v4; // rbx
  int result; // eax
  __int64 v6; // r9
  GUID v7; // [rsp+50h] [rbp-28h] BYREF

  v3 = a3 - a2;
  v4 = (_DWORD *)a1;
  result = *(_DWORD *)(a1 + 8) >> 4;
  *(_DWORD *)(a1 + 8) += (unsigned __int16)(0xFFFF * (unsigned __int64)*(unsigned int *)(a1 + 4) / *(unsigned int *)a1)
                       - result;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v6 = a1 - 200;
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (a1 = 512LL, (*(_WORD *)(v6 + 610) & 0x200) != 0) )
      {
        *(_QWORD *)v7.Data4 = 0LL;
        *(_QWORD *)&v7.Data1 = v6;
        result = Template_pqqqqq(a1, &TCP_DATA_TRANSFER_ECN_ALPHA, &v7);
      }
    }
  }
  *v4 = 0;
  v4[1] = 0;
  v4[3] = v3;
  return result;
}
