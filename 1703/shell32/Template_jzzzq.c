/*
 * XREFs of Template_jzzzq @ 0x1804C3BFC
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180004CD8 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jzzzq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7)
{
  __int64 v7; // rax
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // edx
  const wchar_t *v11; // rcx
  __int64 v12; // rdx
  int v13; // r9d
  const wchar_t *v14; // rcx
  bool v15; // zf
  _QWORD v17[3]; // [rsp+20h] [rbp-31h] BYREF
  int v18; // [rsp+38h] [rbp-19h]
  int v19; // [rsp+3Ch] [rbp-15h]
  const wchar_t *v20; // [rsp+40h] [rbp-11h]
  int v21; // [rsp+48h] [rbp-9h]
  int v22; // [rsp+4Ch] [rbp-5h]
  const wchar_t *v23; // [rsp+50h] [rbp-1h]
  int v24; // [rsp+58h] [rbp+7h]
  int v25; // [rsp+5Ch] [rbp+Bh]
  char *v26; // [rsp+60h] [rbp+Fh]
  __int64 v27; // [rsp+68h] [rbp+17h]

  v17[0] = a3;
  v7 = -1LL;
  v17[1] = 16LL;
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
  v11 = a5;
  v18 = v10;
  v19 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v17[2] = a4;
  if ( a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a5[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v21 = v13;
  v22 = 0;
  if ( !a5 )
    v11 = L"NULL";
  v20 = v11;
  v14 = a6;
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
    v15 = a6 == 0LL;
  }
  if ( v15 )
    v14 = L"NULL";
  v24 = v8;
  v23 = v14;
  v25 = 0;
  v26 = &a7;
  v27 = 4LL;
  return EventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_SyncIntegration_SyncStatusProvider_Initialize,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
