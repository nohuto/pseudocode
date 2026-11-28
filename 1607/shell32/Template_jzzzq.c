/*
 * XREFs of Template_jzzzq @ 0x18055C574
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180025E7C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
  __int64 v7; // rcx
  int v8; // r8d
  __int64 v9; // rax
  int v10; // edx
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
  const wchar_t *v24; // [rsp+50h] [rbp-30h]
  int v25; // [rsp+58h] [rbp-28h]
  int v26; // [rsp+5Ch] [rbp-24h]
  char *v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp-18h]

  v18[0] = a3;
  v7 = -1LL;
  v18[1] = 16LL;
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
  v21 = v15;
  v16 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
    v16 = a6 == 0LL;
  }
  if ( !v16 )
    v11 = a6;
  v25 = v8;
  v24 = v11;
  v27 = &a7;
  v26 = 0;
  v28 = 4LL;
  return EventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_SyncIntegration_SyncStatusProvider_Initialize,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v18);
}
