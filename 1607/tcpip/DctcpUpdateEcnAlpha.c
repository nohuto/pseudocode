/*
 * XREFs of DctcpUpdateEcnAlpha @ 0x1C0133AFC
 * Callers:
 *     DctcpEcnEchoCallback @ 0x1C0133A58 (DctcpEcnEchoCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqq @ 0x1C0133C0C (Template_pqqqqq.c)
 */

__int64 __fastcall DctcpUpdateEcnAlpha(unsigned int *a1, int a2, int a3)
{
  __int64 v3; // r10
  int v4; // r11d
  int v5; // edi
  char v6; // r8
  _DWORD *v7; // rbx
  __int64 result; // rax
  unsigned int v9; // edx
  unsigned int *v10; // r9
  char v11; // [rsp+20h] [rbp-58h]
  _QWORD v12[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = a1[1];
  v4 = *a1;
  v5 = a3 - a2;
  v6 = a2;
  v7 = a1;
  result = a1[2] >> 4;
  v9 = a1[2] + (unsigned __int16)(0xFFFF * v3 / (unsigned __int64)*a1) - (_DWORD)result;
  a1[2] = v9;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v10 = a1 - 50;
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*((_WORD *)v10 + 293) & 0x1000) != 0) )
      {
        v12[1] = 0LL;
        v11 = v7[3];
        v12[0] = v10;
        result = Template_pqqqqq(
                   (_DWORD)a1,
                   (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
                   (unsigned int)v12,
                   (_DWORD)v10,
                   v11,
                   v4,
                   v3,
                   v6,
                   v9 >> 4);
      }
    }
  }
  *v7 = 0;
  v7[1] = 0;
  v7[3] = v5;
  return result;
}
