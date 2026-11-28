/*
 * XREFs of Template_qzqzzq @ 0x180316424
 * Callers:
 *     _lambda_fc70e3769c65e5940a5b1d740656535a_::operator() @ 0x18030CE20 (_lambda_fc70e3769c65e5940a5b1d740656535a_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  int v9; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+48h] [rbp-21h]
  int v12; // [rsp+4Ch] [rbp-1Dh]
  char *v13; // [rsp+50h] [rbp-19h]
  __int64 v14; // [rsp+58h] [rbp-11h]
  const WCHAR *v15; // [rsp+60h] [rbp-9h]
  __int64 v16; // [rsp+68h] [rbp-1h]
  const WCHAR *v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  int *v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+C0h] [rbp+57h] BYREF

  v21 = a3;
  v10[1] = 4LL;
  v9 = 0;
  v10[0] = &v21;
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v11 = v6;
  v12 = 0;
  v15 = &pszDefault;
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  v17 = &pszDefault;
  v10[2] = v7;
  v14 = 4LL;
  v13 = &a5;
  v16 = 2LL;
  v19 = &v9;
  v18 = 2LL;
  v20 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogAppResizeEventProcessingComplete,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
