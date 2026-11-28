/*
 * XREFs of Template_zzz @ 0x1803763C0
 * Callers:
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803746BC (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzz(__int64 a1, __int64 a2, const wchar_t *a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r10d
  __int64 v9; // rcx
  int v10; // r8d
  const wchar_t *v11; // rcx
  bool v12; // zf
  const wchar_t *v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  const wchar_t *v17; // [rsp+30h] [rbp-38h]
  int v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+3Ch] [rbp-2Ch]
  const wchar_t *v20; // [rsp+40h] [rbp-28h]
  int v21; // [rsp+48h] [rbp-20h]
  int v22; // [rsp+4Ch] [rbp-1Ch]

  v5 = -1LL;
  v6 = 10;
  if ( a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v15 = v8;
  v16 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v14 = a3;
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
  if ( !a4 )
    a4 = L"NULL";
  v19 = 0;
  v17 = a4;
  v12 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v6 = 2 * v5 + 2;
    v12 = a5 == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  v21 = v6;
  v20 = v11;
  v22 = 0;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &AppDefaults_UpgradeToRecommendedApp,
           3u,
           (PEVENT_DATA_DESCRIPTOR)&v14);
}
