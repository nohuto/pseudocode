/*
 * XREFs of DctcpUpdateEcnAlpha @ 0x1C0138B50
 * Callers:
 *     DctcpEcnEchoCallback @ 0x1C00BB5E8 (DctcpEcnEchoCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C00BB538 (McTemplateK0pqqqqq.c)
 */

__int64 __fastcall DctcpUpdateEcnAlpha(unsigned int *a1, int a2, int a3)
{
  unsigned int v3; // edi
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = a3 - a2;
  result = a1[2] >> 4;
  a1[2] += (unsigned __int16)(0xFFFF * (unsigned __int64)a1[1] / *a1) - (_DWORD)result;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 205) & 0x200) != 0) )
  {
    v6[1] = 0LL;
    v6[0] = a1 - 50;
    result = McTemplateK0pqqqqq(
               (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)&TCP_DATA_TRANSFER_ECN_ALPHA,
               (__int64)v6);
  }
  *a1 = 0;
  a1[1] = 0;
  a1[3] = v3;
  return result;
}
