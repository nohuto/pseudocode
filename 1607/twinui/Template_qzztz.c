/*
 * XREFs of Template_qzztz @ 0x180316894
 * Callers:
 *     _lambda_d9f9eab9e444a43f958a88a7beeff3dc_::operator() @ 0x18030C348 (_lambda_d9f9eab9e444a43f958a88a7beeff3dc_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzztz(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6,
        const wchar_t *a7)
{
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // r8d
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  __int64 v13; // rax
  int v14; // r9d
  const wchar_t *v15; // rax
  bool v16; // zf
  _QWORD v18[3]; // [rsp+20h] [rbp-60h] BYREF
  int v19; // [rsp+38h] [rbp-48h]
  int v20; // [rsp+3Ch] [rbp-44h]
  const wchar_t *v21; // [rsp+40h] [rbp-40h]
  int v22; // [rsp+48h] [rbp-38h]
  int v23; // [rsp+4Ch] [rbp-34h]
  char *v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  const wchar_t *v26; // [rsp+60h] [rbp-20h]
  int v27; // [rsp+68h] [rbp-18h]
  int v28; // [rsp+6Ch] [rbp-14h]
  int v29; // [rsp+A0h] [rbp+20h] BYREF

  v29 = a3;
  v18[1] = 4LL;
  v7 = -1LL;
  v18[0] = &v29;
  v8 = 10;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v19 = v10;
  v11 = L"NULL";
  v12 = L"NULL";
  v20 = 0;
  if ( a4 )
    v12 = a4;
  v18[2] = v12;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v22 = v14;
  v15 = L"NULL";
  v23 = 0;
  if ( a5 )
    v15 = a5;
  v25 = 4LL;
  v21 = v15;
  v24 = &a6;
  v16 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v8 = 2 * v7 + 2;
    v16 = a7 == 0LL;
  }
  if ( !v16 )
    v11 = a7;
  v27 = v8;
  v26 = v11;
  v28 = 0;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogPerfPingEventProcessingComplete,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v18);
}
