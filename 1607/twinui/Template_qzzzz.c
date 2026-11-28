/*
 * XREFs of Template_qzzzz @ 0x1802EB388
 * Callers:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1802E9CC8 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzzz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rcx
  int v9; // edx
  __int64 v10; // rax
  int v11; // r8d
  const wchar_t *v12; // r10
  const wchar_t *v13; // rax
  __int64 v14; // rax
  int v15; // r9d
  const wchar_t *v16; // rax
  __int64 v17; // rax
  int v18; // r9d
  const wchar_t *v19; // rax
  bool v20; // zf
  _QWORD v22[3]; // [rsp+20h] [rbp-60h] BYREF
  int v23; // [rsp+38h] [rbp-48h]
  int v24; // [rsp+3Ch] [rbp-44h]
  const wchar_t *v25; // [rsp+40h] [rbp-40h]
  int v26; // [rsp+48h] [rbp-38h]
  int v27; // [rsp+4Ch] [rbp-34h]
  const wchar_t *v28; // [rsp+50h] [rbp-30h]
  int v29; // [rsp+58h] [rbp-28h]
  int v30; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v31; // [rsp+60h] [rbp-20h]
  int v32; // [rsp+68h] [rbp-18h]
  int v33; // [rsp+6Ch] [rbp-14h]
  int v34; // [rsp+A0h] [rbp+20h] BYREF

  v34 = a3;
  v22[1] = 4LL;
  v7 = -1LL;
  v22[0] = &v34;
  v9 = 10;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v23 = v11;
  v12 = L"NULL";
  v13 = L"NULL";
  v24 = 0;
  if ( a4 )
    v13 = a4;
  v22[2] = v13;
  if ( a5 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a5[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v26 = v15;
  v16 = L"NULL";
  v27 = 0;
  if ( a5 )
    v16 = a5;
  v25 = v16;
  if ( a6 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a6[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10;
  }
  v29 = v18;
  v19 = L"NULL";
  v30 = 0;
  if ( a6 )
    v19 = a6;
  v28 = v19;
  v20 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v9 = 2 * v7 + 2;
    v20 = a7 == 0LL;
  }
  if ( !v20 )
    v12 = a7;
  v32 = v9;
  v31 = v12;
  v33 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 5u, (PEVENT_DATA_DESCRIPTOR)v22);
}
