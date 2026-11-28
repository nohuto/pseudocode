/*
 * XREFs of _lambda_7f957c3c998e5e2e63c0c40bd704a24d_::operator() @ 0x180182228
 * Callers:
 *     ??$EnumerateViews@V_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@Z @ 0x180182158 (--$EnumerateViews@V_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1800366C8 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1800367BC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x180181BE4 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@Z @ 0x180182314 (--$EnumerateAllTiles@V_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805646F4 (-ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ??$TAR_SuiteViewDeleted@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z @ 0x1805718C0 (--$TAR_SuiteViewDeleted@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z.c)
 *     ?DeleteItem@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x180573CA8 (-DeleteItem@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall lambda_7f957c3c998e5e2e63c0c40bd704a24d_::operator()(
        TileDataLayerItemWrappers::TDLViewInfoHelper **a1,
        struct ITileViewInformation *a2)
{
  int v4; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  int Property; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  TileDataLayerItemWrappers::TDLViewInfoHelper *v14; // rax
  int v15; // eax
  int v16[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[7]; // [rsp+31h] [rbp-CFh] BYREF
  int v19[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  TileDataLayerItemWrappers::TDLViewInfoHelper *v22; // [rsp+50h] [rbp-B0h]
  struct _GUID v23; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[176]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
    a2);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v24, 0) >= 0 && v18[1]
    || *((_DWORD *)*a1 + 22) < 4u )
  {
    v18[0] = 0;
    *(_QWORD *)v19 = v18;
    v17 = 0;
    v20 = (__int64)&v17;
    v21 = (__int64)v24;
    v22 = *a1;
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_950a505dbd7cc80ab3b179ca94fadcee_>(a2, v19);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x528,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v4);
    if ( v17 )
    {
      v6 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
             *((struct ITileManager **)*a1 + 21),
             *((struct IVisualElementEnumerator **)*a1 + 20));
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x52B,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v6);
    }
    if ( !v18[0] )
    {
      v7 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, struct _GUID *))(*(_QWORD *)a2 + 40LL))(a2, &v23);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x531,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_7;
      }
      *(_QWORD *)v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      v20 = -1LL;
      v21 = -1LL;
      Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v24, v8, (PWSTR *)v19);
      if ( Property >= 0 )
      {
        v11 = TileDataLayerItemWrappers::TDLViewInfoHelper::ClearChildView(a1[1], &v23);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x538,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v11);
        Property = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                     a1[1],
                     *((struct ITileManager **)*a1 + 21),
                     *((struct IVisualElementEnumerator **)*a1 + 20));
        if ( Property >= 0 )
        {
          v12 = (__int64)*a1 + 120;
          *(_QWORD *)v16 = *(_QWORD *)v19;
          v13 = CStringHashTable<_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
                  v12,
                  v16);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x53B,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v13);
          v14 = *a1;
          *(struct _GUID *)v16 = v23;
          v15 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)v14 + 21) + 88LL))(*((_QWORD *)v14 + 21), v16);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x53D,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v15);
          *(_QWORD *)v16 = *(_QWORD *)v19;
          AppResolverTelemetry::TAR_SuiteViewDeleted<_GUID &,unsigned short const *>(&v23, v16);
          goto LABEL_26;
        }
        v10 = 1337LL;
      }
      else
      {
        v10 = 1334LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)Property);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
  }
LABEL_7:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v24);
  return 0LL;
}
