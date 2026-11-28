/*
 * XREFs of CubicEcnEchoCallback @ 0x1C0138CC0
 * Callers:
 *     CubicNotifyEvent @ 0x1C004F730 (CubicNotifyEvent.c)
 * Callees:
 *     StartNewCubicPeriod @ 0x1C009A698 (StartNewCubicPeriod.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 */

__int64 __fastcall CubicEcnEchoCallback(__int64 a1, unsigned int *a2, unsigned int **a3)
{
  unsigned int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // r9d
  _WORD *v16; // r9
  const unsigned int *v17; // rcx
  const unsigned int *v18; // rdx
  unsigned int Arg3; // [rsp+30h] [rbp-48h]
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  v6 = **a3;
  v7 = a2[2];
  if ( v6 != v7 )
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
  v16 = (_WORD *)(a1 - 200);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v16[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v17 = a3[1];
    v18 = *a3;
    *(_QWORD *)Activity.Data4 = 0LL;
    Arg3 = *a2;
    *(_QWORD *)&Activity.Data1 = a1 - 200;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CUBIC_DATA_TRANSFER_ECN,
      &Activity,
      v16,
      *v18,
      *v17,
      Arg3);
  }
  return 0LL;
}
