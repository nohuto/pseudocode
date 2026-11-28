/*
 * XREFs of Template_qzzqzzq @ 0x180316774
 * Callers:
 *     _lambda_a6be16a56548904331043a90bd419fb0_::operator() @ 0x18030BB04 (_lambda_a6be16a56548904331043a90bd419fb0_--operator().c)
 *     _lambda_ac20c1d24086b6783c73501fa3f7bef1_::operator() @ 0x18030BD68 (_lambda_ac20c1d24086b6783c73501fa3f7bef1_--operator().c)
 *     _lambda_be27a60e8797015a10a332501313e011_::operator() @ 0x18030BF10 (_lambda_be27a60e8797015a10a332501313e011_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzqzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, const wchar_t *a5, char a6)
{
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r10
  const wchar_t *v11; // rax
  bool v12; // zf
  int v14; // [rsp+20h] [rbp-61h] BYREF
  _QWORD v15[3]; // [rsp+30h] [rbp-51h] BYREF
  int v16; // [rsp+48h] [rbp-39h]
  int v17; // [rsp+4Ch] [rbp-35h]
  const wchar_t *v18; // [rsp+50h] [rbp-31h]
  int v19; // [rsp+58h] [rbp-29h]
  int v20; // [rsp+5Ch] [rbp-25h]
  char *v21; // [rsp+60h] [rbp-21h]
  __int64 v22; // [rsp+68h] [rbp-19h]
  const WCHAR *v23; // [rsp+70h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-9h]
  const WCHAR *v25; // [rsp+80h] [rbp-1h]
  __int64 v26; // [rsp+88h] [rbp+7h]
  int *v27; // [rsp+90h] [rbp+Fh]
  __int64 v28; // [rsp+98h] [rbp+17h]
  int v29; // [rsp+D0h] [rbp+4Fh] BYREF

  v29 = a3;
  v15[1] = 4LL;
  v6 = -1LL;
  v14 = 0;
  v15[0] = &v29;
  v7 = 10;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v16 = v9;
  v10 = L"NULL";
  v17 = 0;
  v11 = L"NULL";
  if ( a4 )
    v11 = a4;
  v15[2] = v11;
  v12 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
    v12 = a5 == 0LL;
  }
  if ( !v12 )
    v10 = a5;
  v19 = v7;
  v18 = v10;
  v23 = &pszDefault;
  v21 = &a6;
  v25 = &pszDefault;
  v27 = &v14;
  v20 = 0;
  v22 = 4LL;
  v24 = 2LL;
  v26 = 2LL;
  v28 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogClickEventProcessingComplete,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v15);
}
