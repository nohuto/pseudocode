/*
 * XREFs of Template_zz @ 0x1802F4C90
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zz(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4)
{
  __int64 v4; // rcx
  int v5; // r10d
  __int64 v6; // rax
  int v7; // edx
  const wchar_t *v8; // r11
  const wchar_t *v9; // rax
  bool v10; // zf
  const wchar_t *v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+2Ch] [rbp-2Ch]
  const wchar_t *v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+38h] [rbp-20h]
  int v17; // [rsp+3Ch] [rbp-1Ch]

  v4 = -1LL;
  v5 = 10;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v13 = v7;
  v8 = L"NULL";
  v14 = 0;
  v9 = L"NULL";
  if ( a3 )
    v9 = a3;
  v12 = v9;
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
    v10 = a4 == 0LL;
  }
  if ( !v10 )
    v8 = a4;
  v16 = v5;
  v15 = v8;
  v17 = 0;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &AppDefaults_ResetToRecommended,
           2u,
           (PEVENT_DATA_DESCRIPTOR)&v12);
}
