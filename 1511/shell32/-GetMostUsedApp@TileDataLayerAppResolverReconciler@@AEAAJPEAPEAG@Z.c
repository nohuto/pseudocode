/*
 * XREFs of ?GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z @ 0x1805AC5F8
 * Callers:
 *     ?PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z @ 0x1805AD430 (-PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_7130488a73307612c6ae16707cfa7777_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_7130488a73307612c6ae16707cfa7777_@@@Z @ 0x1805A6584 (--$EnumerateAllAppsListTiles@V_lambda_7130488a73307612c6ae16707cfa7777_@@@OneCoreDataHelpers@@YA.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::GetMostUsedApp(
        TileDataLayerAppResolverReconciler *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-19h]
  __int128 v11; // [rsp+40h] [rbp+7h] BYREF
  unsigned __int16 **v12; // [rsp+50h] [rbp+17h]
  int v13; // [rsp+60h] [rbp+27h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+37h]
  __int64 v16; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *a2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v13 = 0;
  *((_QWORD *)&v10 + 1) = &v13;
  *(_QWORD *)&v10 = this;
  v3 = *((_QWORD *)this + 15);
  v12 = &v14;
  v11 = v10;
  v4 = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_7130488a73307612c6ae16707cfa7777_>(v3, (__int64)&v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      v5 = 0;
      *a2 = v8;
      goto LABEL_7;
    }
    v5 = -2147418113;
    v7 = 2155LL;
    v6 = 2147549183LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 2154LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)v6);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v5;
}
