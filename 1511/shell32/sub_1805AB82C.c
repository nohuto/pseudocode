/*
 * XREFs of sub_1805AB82C @ 0x1805AB82C
 * Callers:
 *     ??$EnumerateViews@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@Z @ 0x1805A8CA8 (--$EnumerateViews@V_lambda_a8b03eee5fa88dd045b047a74e889c27_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1801229E4 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x180156BE8 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18058F9C8 (-ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_6948c89d4342fe26aa9c2111fe3146ea_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_6948c89d4342fe26aa9c2111fe3146ea_@@@Z @ 0x1805A7464 (--$EnumerateAllTiles@V_lambda_6948c89d4342fe26aa9c2111fe3146ea_@@@OneCoreDataHelper_ea_1805A7464.c)
 *     ??$TAR_SuiteViewDeleted@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z @ 0x1805A9FCC (--$TAR_SuiteViewDeleted@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z.c)
 */

__int64 __fastcall sub_1805AB82C(TileDataLayerItemWrappers::TDLViewInfoHelper **a1, struct ITileViewInformation *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int Property; // eax
  TileDataLayerItemWrappers::TDLViewInfoHelper *v10; // rax
  int v11; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  _BYTE v16[6]; // [rsp+32h] [rbp-CEh] BYREF
  __int128 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h]
  BOOL v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h]
  _BYTE v21[176]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
    a2);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v21, 0, v16) >= 0 && v16[0]
    || *((_DWORD *)*a1 + 20) < 4u )
  {
    v15 = 0;
    *(_QWORD *)&v17 = &v15;
    v14 = 0;
    *((_QWORD *)&v17 + 1) = &v14;
    *(_QWORD *)&v18 = v21;
    *((_QWORD *)&v18 + 1) = *a1;
    *(_OWORD *)v19 = v17;
    v20 = v18;
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_6948c89d4342fe26aa9c2111fe3146ea_>((__int64)a2, v19);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1234LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v4);
    if ( v14 )
    {
      v5 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
             *((struct ITileManager **)*a1 + 16),
             *((struct IVisualElementEnumerator **)*a1 + 15));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1237LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v5);
    }
    if ( !v15 )
    {
      v6 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, BOOL *))(*(_QWORD *)a2 + 40LL))(a2, v19);
      if ( v6 >= 0 )
      {
        v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::ClearChildView(a1[1], (const struct _GUID *)v19);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1247LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v7);
        v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
               a1[1],
               *((struct ITileManager **)*a1 + 16),
               *((struct IVisualElementEnumerator **)*a1 + 15));
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1248LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v8);
        v17 = 0uLL;
        *(_QWORD *)&v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        *((_QWORD *)&v17 + 1) = -1LL;
        *(_QWORD *)&v18 = -1LL;
        Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v21, 0, (PWSTR *)&v17);
        if ( Property < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1251LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)Property);
        v10 = *a1;
        *(_OWORD *)SecuritySet = *(_OWORD *)v19;
        v11 = (*(__int64 (__fastcall **)(_QWORD, BOOL *))(**((_QWORD **)v10 + 16) + 88LL))(
                *((_QWORD *)v10 + 16),
                SecuritySet);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1253LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v11);
        *(_QWORD *)SecuritySet = v17;
        AppResolverTelemetry::TAR_SuiteViewDeleted<_GUID &,unsigned short const *>(
          (__int128 *)v19,
          (const WCHAR **)SecuritySet);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1243LL,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v21);
  return 0LL;
}
