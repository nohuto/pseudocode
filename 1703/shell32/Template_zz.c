/*
 * XREFs of Template_zz @ 0x18001DDF8
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800D46DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zz(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // r10d
  __int64 v6; // rcx
  int v7; // edx
  bool v8; // zf
  const wchar_t *v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+2Ch] [rbp-2Ch]
  const wchar_t *v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]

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
  v11 = v7;
  v12 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v10 = a3;
  v8 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
    v8 = a4 == 0LL;
  }
  if ( v8 )
    a4 = L"NULL";
  v14 = v5;
  v13 = a4;
  v15 = 0;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &AppDefaults_ResetToRecommended,
           2u,
           (PEVENT_DATA_DESCRIPTOR)&v10);
}
