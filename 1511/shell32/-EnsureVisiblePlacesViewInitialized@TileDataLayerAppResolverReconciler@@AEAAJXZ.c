/*
 * XREFs of ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E3FE4
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180122854 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1801229E4 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAAXXZ @ 0x1801247F8 (-StartActivity@TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ @ 0x1801248BC (--1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180156C98 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_108d3202e48cef20bcd99e9df1b8bb3b_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_108d3202e48cef20bcd99e9df1b8bb3b_@@@Z @ 0x1805A6D14 (--$EnumerateAllTiles@V_lambda_108d3202e48cef20bcd99e9df1b8bb3b_@@@OneCoreDataHelper_ea_1805A6D14.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureVisiblePlacesViewInitialized(
        TileDataLayerAppResolverReconciler *this)
{
  struct AppResolverTelemetry *v2; // rax
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  bool v11; // r9
  BOOL SecuritySet_8[4]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v14[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v16[176]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v17[40]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v17,
    *((_QWORD *)v2 + 1),
    (__int64)"TAR_InitializeVisiblePlaceView");
  v17[0] = &AppResolverTelemetry::TAR_InitializeVisiblePlaceView::`vftable';
  AppResolverTelemetry::TAR_InitializeVisiblePlaceView::StartActivity((AppResolverTelemetry::TAR_InitializeVisiblePlaceView *)v17);
  v15[0] = 0LL;
  v3 = *((_QWORD *)this + 15);
  *(_QWORD *)v14 = 0x41D8373AA38A2C2CLL;
  *(_QWORD *)&v14[2] = 0x27943A3B53AA8A1LL;
  *(_OWORD *)SecuritySet_8 = *(_OWORD *)v14;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v15);
  v4 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, SecuritySet_8, v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31D,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v4,
      SecuritySet_8[0]);
    goto LABEL_6;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v16);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v16, 1LL, v13) >= 0 && v13[0] )
    goto LABEL_4;
  *(_QWORD *)v14 = 0LL;
  v7 = *((_QWORD *)this + 15);
  *(_QWORD *)SecuritySet_8 = 0x4907FA716A901113LL;
  *(_QWORD *)&SecuritySet_8[2] = 0xC527C8BFEE69C3A0uLL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
  v8 = (*(__int64 (__fastcall **)(__int64, BOOL *, BOOL *))(*(_QWORD *)v7 + 64LL))(v7, SecuritySet_8, v14);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 803LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8,
      SecuritySet_8[0]);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
    goto LABEL_5;
  }
  v8 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_108d3202e48cef20bcd99e9df1b8bb3b_>(*(_QWORD *)v14, v16);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 827LL;
    goto LABEL_16;
  }
  LOBYTE(v10) = 1;
  v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v16, 1LL, v10);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 828LL;
    goto LABEL_16;
  }
  v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
         (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
         *((struct ITileManager **)this + 16),
         *((struct IVisualElementEnumerator **)this + 15),
         v11);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 829LL;
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
LABEL_4:
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v17, 0);
  v5 = 0;
LABEL_5:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v16);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v15);
  AppResolverTelemetry::TAR_InitializeVisiblePlaceView::~TAR_InitializeVisiblePlaceView((AppResolverTelemetry::TAR_InitializeVisiblePlaceView *)v17);
  return v5;
}
