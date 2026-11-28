/*
 * XREFs of ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z @ 0x180037F40
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1800366C8 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ @ 0x18008F098 (--1TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAAXXZ @ 0x18008F0C4 (-StartActivity@TAR_InitializeVisiblePlaceView@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180181C70 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AddPlacesToView@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLViewInfoHelper@TileDataLayerItemWrappers@@PEBQEBGI_N@Z @ 0x180573940 (-AddPlacesToView@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLViewInfoHelper@TileDataLayerIte.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureVisiblePlacesViewInitialized(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *const *v5; // r8
  unsigned int v6; // r9d
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+20h] [rbp-E0h]
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v16[176]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &AppResolverTelemetry::TAR_InitializeVisiblePlaceView::`vftable';
  AppResolverTelemetry::TAR_InitializeVisiblePlaceView::StartActivity((AppResolverTelemetry::TAR_InitializeVisiblePlaceView *)v17);
  v15 = 0LL;
  v2 = *((_QWORD *)this + 20);
  v13 = VIEW_STARTMENUPLACES_VISIBLE;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v2 + 64LL))(v2, &v13, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36B,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3,
      v11);
    goto LABEL_6;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
    &v15);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v16, 1u) >= 0 && v14 )
    goto LABEL_4;
  v8 = TileDataLayerAppResolverReconciler::AddPlacesToView(
         this,
         (struct TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
         v5,
         v6,
         v11);
  v4 = v8;
  if ( v8 < 0 )
  {
    v10 = 886LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8,
      v12);
    goto LABEL_5;
  }
  LOBYTE(v9) = 1;
  v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v16, 1LL, v9);
  v4 = v8;
  if ( v8 < 0 )
  {
    v10 = 887LL;
    goto LABEL_14;
  }
  v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
         (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
         *((struct ITileManager **)this + 21),
         *((struct IVisualElementEnumerator **)this + 20));
  v4 = v8;
  if ( v8 < 0 )
  {
    v10 = 888LL;
    goto LABEL_14;
  }
LABEL_4:
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, 0LL);
  v4 = 0;
LABEL_5:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v16);
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  AppResolverTelemetry::TAR_InitializeVisiblePlaceView::~TAR_InitializeVisiblePlaceView((AppResolverTelemetry::TAR_InitializeVisiblePlaceView *)v17);
  return v4;
}
