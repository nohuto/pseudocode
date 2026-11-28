/*
 * XREFs of ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180036858 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180036B70 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800373A0 (-ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NPEAI@Z @ 0x180037E50 (-HasPlacesVersionUpdated@TileDataLayerAppResolverReconciler@@AEAA_NPEAI@Z.c)
 *     ?EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z @ 0x180037F40 (-EnsureVisiblePlacesViewInitialized@TileDataLayerAppResolverReconciler@@AEAAJI@Z.c)
 *     ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038068 (-ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ @ 0x18003876C (-PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ.c)
 *     ?EnsureViewExists@TileDataLayerAppResolverReconciler@@AEAAJU_GUID@@@Z @ 0x180038BA8 (-EnsureViewExists@TileDataLayerAppResolverReconciler@@AEAAJU_GUID@@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WithFlags@I@TAR_Reconcile@AppResolverTelemetry@@QEAAX$$QEAI@Z @ 0x18007B8C8 (--$WithFlags@I@TAR_Reconcile@AppResolverTelemetry@@QEAAX$$QEAI@Z.c)
 *     ?StartActivity@TAR_Reconcile@AppResolverTelemetry@@QEAAXXZ @ 0x18007B968 (-StartActivity@TAR_Reconcile@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TAR_Reconcile@AppResolverTelemetry@@QEAA@XZ @ 0x18007BB48 (--1TAR_Reconcile@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18009265C (-IsPPIEdition@@YA_NXZ.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$EnumerateTilesInView@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@Z @ 0x18017FA74 (--$EnumerateTilesInView@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@TileDataLayerAppResolverRec.c)
 *     ?EnsureSuiteViewLookupTableInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18017FCE4 (-EnsureSuiteViewLookupTableInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180180E80 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x180181D9C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x180574E88 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 *     ?ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmersivePlacesReader@@@Z @ 0x1805755F8 (-ReconcilePlaces@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIImmers.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::Reconcile(
        __int64 a1,
        struct IAppResolverDataLayer *a2,
        struct IAppResolverDataLayerManager *a3,
        unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  bool HasPlacesVersionUpdated; // al
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rbx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v29; // [rsp+30h] [rbp-D0h] BYREF
  struct _GUID v30; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[176]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v32[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
  v32[0] = &AppResolverTelemetry::TAR_Reconcile::`vftable';
  AppResolverTelemetry::TAR_Reconcile::StartActivity((AppResolverTelemetry::TAR_Reconcile *)v32);
  v30.Data1 = a4;
  AppResolverTelemetry::TAR_Reconcile::WithFlags<unsigned int>(v32, &v30);
  v8 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized((TileDataLayerAppResolverReconciler *)(a1 - 24));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x246,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8,
      (int)SRWLock[0]);
LABEL_71:
    TileDataLayerAppResolverReconciler::OnServiceFailureOccured((TileDataLayerAppResolverReconciler *)(a1 - 24));
    goto LABEL_33;
  }
  wil::srwlock::lock_shared(a1 + 128, SRWLock);
  if ( IsPPIEdition() && (a4 & 4) != 0 )
  {
    v10 = TileDataLayerAppResolverReconciler::HackInMissingApps((TileDataLayerAppResolverReconciler *)(a1 - 24));
    v9 = v10;
    if ( v10 >= 0 )
      goto LABEL_69;
    v23 = 588LL;
    goto LABEL_68;
  }
  if ( (a4 & 2) != 0 )
  {
    v30 = *(struct _GUID *)&VIEW_DESKTOPAPPS;
    v10 = TileDataLayerAppResolverReconciler::EnsureViewExists((TileDataLayerAppResolverReconciler *)(a1 - 24), &v30);
    v9 = v10;
    if ( v10 < 0 )
    {
      v23 = 596LL;
    }
    else
    {
      v30 = *(struct _GUID *)&VIEW_DESKTOPGRAVEYARD;
      v10 = TileDataLayerAppResolverReconciler::EnsureViewExists((TileDataLayerAppResolverReconciler *)(a1 - 24), &v30);
      v9 = v10;
      if ( v10 < 0 )
      {
        v23 = 597LL;
      }
      else
      {
        v30 = *(struct _GUID *)&VIEW_STARTMENURECENT;
        v10 = TileDataLayerAppResolverReconciler::EnsureViewExists(
                (TileDataLayerAppResolverReconciler *)(a1 - 24),
                &v30);
        v9 = v10;
        if ( v10 < 0 )
        {
          v23 = 598LL;
        }
        else
        {
          v30 = *(struct _GUID *)&VIEW_STARTMENUFREQUENT;
          v10 = TileDataLayerAppResolverReconciler::EnsureViewExists(
                  (TileDataLayerAppResolverReconciler *)(a1 - 24),
                  &v30);
          v9 = v10;
          if ( v10 < 0 )
          {
            v23 = 599LL;
          }
          else
          {
            v30 = *(struct _GUID *)&VIEW_STARTMENUPLACES;
            v10 = TileDataLayerAppResolverReconciler::EnsureViewExists(
                    (TileDataLayerAppResolverReconciler *)(a1 - 24),
                    &v30);
            v9 = v10;
            if ( v10 < 0 )
            {
              v23 = 600LL;
            }
            else
            {
              v30 = (struct _GUID)VIEW_STARTMENUPLACES_VISIBLE;
              v10 = TileDataLayerAppResolverReconciler::EnsureViewExists(
                      (TileDataLayerAppResolverReconciler *)(a1 - 24),
                      &v30);
              v9 = v10;
              if ( v10 >= 0 )
                goto LABEL_10;
              v23 = 601LL;
            }
          }
        }
      }
    }
LABEL_68:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v10,
      (int)SRWLock[0]);
LABEL_69:
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    goto LABEL_71;
  }
LABEL_10:
  if ( (a4 & 4) == 0
    && !TileDataLayerAppResolverReconciler::PreviousReconciliationFailed((TileDataLayerAppResolverReconciler *)(a1 - 24)) )
  {
    goto LABEL_12;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 64LL))(*(_QWORD *)(a1 + 72));
  v9 = v10;
  if ( v10 < 0 )
  {
    v23 = 606LL;
    goto LABEL_68;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 64LL))(*(_QWORD *)(a1 + 80));
  v9 = v10;
  if ( v10 < 0 )
  {
    v23 = 607LL;
    goto LABEL_68;
  }
  v10 = TileDataLayerAppResolverReconciler::EnsureSuiteViewLookupTableInitialized((TileDataLayerAppResolverReconciler *)(a1 - 24));
  v9 = v10;
  if ( v10 < 0 )
  {
    v23 = 608LL;
    goto LABEL_68;
  }
  if ( (a4 & 0x10) == 0 )
    goto LABEL_38;
  *(_QWORD *)&v30.Data1 = 0LL;
  v24 = *(_QWORD *)(a1 + 136);
  v29 = *(_OWORD *)&VIEW_DESKTOPAPPS;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
  v25 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct _GUID *))(*(_QWORD *)v24 + 64LL))(v24, &v29, &v30);
  v9 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x265,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v25,
      (int)SRWLock[0]);
LABEL_61:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
    goto LABEL_69;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v31,
    (__int64 *)&v30);
  v26 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v31, 1LL);
  v9 = v26;
  if ( v26 < 0 )
  {
    v27 = 615LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v26,
      (int)SRWLock[0]);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v31);
    goto LABEL_61;
  }
  v26 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v31,
          *(struct ITileManager **)(a1 + 144),
          *(struct IVisualElementEnumerator **)(a1 + 136));
  v9 = v26;
  if ( v26 < 0 )
  {
    v27 = 616LL;
    goto LABEL_60;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v31);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
LABEL_38:
  v10 = TileDataLayerAppResolverReconciler::ReconcileAppResolver(
          (TileDataLayerAppResolverReconciler *)(a1 - 24),
          a2,
          a3);
  v9 = v10;
  if ( v10 < 0 )
  {
    v23 = 619LL;
    goto LABEL_68;
  }
  v21 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_25c2f21808a4cb7cfbd2841988eb90ec_>(
          a1 - 24,
          v20,
          a1 - 24);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x881,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v21,
      (int)SRWLock[0]);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x270,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v22,
      (int)SRWLock[0]);
  }
LABEL_12:
  HasPlacesVersionUpdated = TileDataLayerAppResolverReconciler::HasPlacesVersionUpdated(
                              (TileDataLayerAppResolverReconciler *)(a1 - 24),
                              &v30.Data1);
  if ( (a4 & 8) == 0 && !HasPlacesVersionUpdated )
    goto LABEL_14;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
  v9 = v10;
  if ( v10 < 0 )
  {
    v23 = 631LL;
    goto LABEL_68;
  }
  v10 = TileDataLayerAppResolverReconciler::ReconcilePlaces(
          (TileDataLayerAppResolverReconciler *)(a1 - 24),
          a2,
          *(struct IImmersivePlacesReader **)(a1 + 176));
  v9 = v10;
  if ( v10 < 0 )
  {
    v23 = 632LL;
    goto LABEL_68;
  }
LABEL_14:
  if ( (a4 & 2) != 0 )
  {
    v12 = TileDataLayerAppResolverReconciler::EnsureVisiblePlacesViewInitialized((TileDataLayerAppResolverReconciler *)(a1 - 24));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27F,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v12,
        (int)SRWLock[0]);
    if ( (a4 & 1) == 0 )
    {
      if ( a1 == 24 )
        v13 = 0LL;
      else
        v13 = a1 + 32;
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 24LL))(*(_QWORD *)(a1 + 184), v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x287,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v14,
          (int)SRWLock[0]);
      v15 = TileDataLayerAppResolverReconciler::ReconcileOfflineModernTileChanges((TileDataLayerAppResolverReconciler *)(a1 - 24));
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x28A,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v15,
          (int)SRWLock[0]);
      v16 = TileDataLayerAppResolverReconciler::ReconcileProgramTracking((TileDataLayerAppResolverReconciler *)(a1 - 24));
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x28D,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v16,
          (int)SRWLock[0]);
      if ( a1 == 24 )
        v17 = 0LL;
      else
        v17 = a1 + 8;
      v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 24LL))(*(_QWORD *)(a1 + 192), v17);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x290,
          (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v18,
          (int)SRWLock[0]);
    }
  }
  if ( SRWLock[0] )
    ReleaseSRWLockShared(SRWLock[0]);
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v32, 0LL);
  v9 = 0;
LABEL_33:
  AppResolverTelemetry::TAR_Reconcile::~TAR_Reconcile((AppResolverTelemetry::TAR_Reconcile *)v32);
  return v9;
}
