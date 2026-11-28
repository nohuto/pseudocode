/*
 * XREFs of Template_zzz @ 0x180406140
 * Callers:
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x180404164 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzz(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rcx
  int v7; // edx
  __int64 v8; // rax
  int v9; // r9d
  const wchar_t *v10; // r11
  const wchar_t *v11; // rax
  __int64 v12; // rax
  int v13; // r8d
  const wchar_t *v14; // rax
  bool v15; // zf
  const wchar_t *v17; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+2Ch] [rbp-3Ch]
  const wchar_t *v20; // [rsp+30h] [rbp-38h]
  int v21; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+3Ch] [rbp-2Ch]
  const wchar_t *v23; // [rsp+40h] [rbp-28h]
  int v24; // [rsp+48h] [rbp-20h]
  int v25; // [rsp+4Ch] [rbp-1Ch]

  v5 = -1LL;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v18 = v9;
  v10 = L"NULL";
  v19 = 0;
  v11 = L"NULL";
  if ( a3 )
    v11 = a3;
  v17 = v11;
  if ( a4 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a4[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v21 = v13;
  v14 = L"NULL";
  v22 = 0;
  if ( a4 )
    v14 = a4;
  v20 = v14;
  v15 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v7 = 2 * v5 + 2;
    v15 = a5 == 0LL;
  }
  if ( !v15 )
    v10 = a5;
  v24 = v7;
  v23 = v10;
  v25 = 0;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &AppDefaults_UpgradeToRecommendedApp,
           3u,
           (PEVENT_DATA_DESCRIPTOR)&v17);
}
