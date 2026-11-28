/*
 * XREFs of CubicEcnEchoCallback @ 0x1C0134F3C
 * Callers:
 *     CubicNotifyEvent @ 0x1C01350E0 (CubicNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqq @ 0x1C011C720 (Template_pqqq.c)
 *     StartNewCubicPeriod @ 0x1C0135234 (StartNewCubicPeriod.c)
 */

__int64 __fastcall CubicEcnEchoCallback(__int64 a1, unsigned int *a2, unsigned int **a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // r9d
  __int64 v16; // rcx
  GUID v18; // [rsp+40h] [rbp-38h] BYREF

  v6 = **a3;
  v7 = a2[2];
  if ( (_DWORD)v6 != (_DWORD)v7 )
  {
    StartNewCubicPeriod(a1, v6, v7);
    v8 = a2[3];
    v9 = **a3;
    v10 = v8;
    if ( v9 < v8 )
      v10 = **a3;
    v11 = a2[2] * a2[5];
    if ( v11 <= 7 * v10 / 0xA )
    {
      if ( v9 < v8 )
        v8 = **a3;
      v11 = 7 * v8 / 0xA;
    }
    *a3[1] = v11;
    **a3 = *a3[1];
    v12 = *(_DWORD *)(a1 + 16);
    v13 = a2[3];
    v14 = v13;
    if ( v12 < v13 )
      v14 = *(_DWORD *)(a1 + 16);
    v15 = a2[2] * a2[5];
    if ( v15 <= 5 * v14 / 0xA )
    {
      if ( v12 < v13 )
        v13 = *(_DWORD *)(a1 + 16);
      v15 = 5 * v13 / 0xA;
    }
    *(_DWORD *)(a1 + 16) = v15;
  }
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 - 200 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v16 = (__int64)a3[1];
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a1 - 200;
    Template_pqqq(v16, &TCP_CUBIC_DATA_TRANSFER_ECN, &v18);
  }
  return 0LL;
}
