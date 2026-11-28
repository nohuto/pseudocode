/*
 * XREFs of ?GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z @ 0x180573F00
 * Callers:
 *     ?PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z @ 0x180575390 (-PromoteAppsToTopOfFrequentList@TileDataLayerAppResolverReconciler@@UEAAJPEAPEBGI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@Z @ 0x18056ED2C (--$EnumerateAllAppsListTiles@V_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@OneCoreDataHelpers@@YA.c)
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
  _QWORD v10[3]; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a2 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v11 = 0;
  v10[1] = &v11;
  v10[0] = this;
  v3 = *((_QWORD *)this + 20);
  v10[2] = &v12;
  v4 = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_c21f5a8691e0a4d92569f6dfdfce1235_>(v3, (__int64)v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      v5 = 0;
      *a2 = v8;
      goto LABEL_7;
    }
    v5 = -2147418113;
    v7 = 2373LL;
    v6 = 2147549183LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 2372LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)v6);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v5;
}
