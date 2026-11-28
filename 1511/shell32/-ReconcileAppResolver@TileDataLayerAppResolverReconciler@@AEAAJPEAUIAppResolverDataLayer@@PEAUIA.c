/*
 * XREFs of ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015636C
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
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x180122B88 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ @ 0x180154854 (--1TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAAXXZ @ 0x180154880 (-StartActivity@TAR_ReconcileAppResolverWithTileDataLayer@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180155D34 (-PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180155FA0 (-RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z.c)
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180156140 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x18015663C (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataL.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180156C98 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x180156D2C (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ReconcileAppResolver(
        struct IVisualElementEnumerator **this,
        struct IAppResolverDataLayer *a2,
        struct IAppResolverDataLayerManager *a3)
{
  struct AppResolverTelemetry *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  struct IVisualElementEnumerator *v9; // rdi
  int v10; // eax
  int TilesForNewApps; // eax
  __int64 v12; // rdx
  TileDataLayerAppResolverReconciler *v13; // rcx
  int v14; // eax
  __int64 v15; // r8
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[176]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[40]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v6 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v20,
    *((_QWORD *)v6 + 1),
    (__int64)"TAR_ReconcileAppResolverWithTileDataLayer");
  v20[0] = &AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer::`vftable';
  AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer::StartActivity((AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer *)v20);
  v7 = TileDataLayerAppResolverReconciler::RemediateVersionChangeOrBadState(
         (TileDataLayerAppResolverReconciler *)this,
         a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v18[0] = 0LL;
    v9 = this[15];
    SecuritySet[0] = -1357569415;
    SecuritySet[1] = 1121719616;
    SecuritySet[2] = -362308704;
    SecuritySet[3] = 119227209;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v18);
    v10 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, BOOL *, __int64 *))(*(_QWORD *)v9 + 64LL))(
            v9,
            SecuritySet,
            v18);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1F9,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v10);
LABEL_28:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v18);
      goto LABEL_29;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v19,
      v18);
    TilesForNewApps = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v19, 2LL, 0LL);
    v8 = TilesForNewApps;
    if ( TilesForNewApps >= 0 )
    {
      TilesForNewApps = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v19,
                          this[16],
                          this[15]);
      v8 = TilesForNewApps;
      if ( TilesForNewApps >= 0 )
      {
        TilesForNewApps = TileDataLayerAppResolverReconciler::RemoveUninstalledTiles(
                            (TileDataLayerAppResolverReconciler *)this,
                            a2);
        v8 = TilesForNewApps;
        if ( TilesForNewApps >= 0 )
        {
          TilesForNewApps = TileDataLayerAppResolverReconciler::CreateTilesForNewApps(
                              (TileDataLayerAppResolverReconciler *)this,
                              a2,
                              a3);
          v8 = TilesForNewApps;
          if ( TilesForNewApps >= 0 )
          {
            TilesForNewApps = TileDataLayerAppResolverReconciler::HackInMissingApps((TileDataLayerAppResolverReconciler *)this);
            v8 = TilesForNewApps;
            if ( TilesForNewApps >= 0 )
            {
              v14 = TileDataLayerAppResolverReconciler::PublishAppResolverScannedEvent(v13);
              if ( v14 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x201,
                  (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                  (const char *)(unsigned int)v14,
                  SecuritySet[0]);
              LOBYTE(v15) = 1;
              TilesForNewApps = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v19, 2LL, v15);
              v8 = TilesForNewApps;
              if ( TilesForNewApps >= 0 )
              {
                TilesForNewApps = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v19, 1LL);
                v8 = TilesForNewApps;
                if ( TilesForNewApps >= 0 )
                {
                  TilesForNewApps = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v19, 0LL);
                  v8 = TilesForNewApps;
                  if ( TilesForNewApps >= 0 )
                  {
                    TilesForNewApps = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                                        (TileDataLayerItemWrappers::TDLViewInfoHelper *)v19,
                                        this[16],
                                        this[15]);
                    v8 = TilesForNewApps;
                    if ( TilesForNewApps >= 0 )
                    {
                      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
                      v8 = 0;
                      goto LABEL_27;
                    }
                    v12 = 519LL;
                  }
                  else
                  {
                    v12 = 518LL;
                  }
                }
                else
                {
                  v12 = 517LL;
                }
              }
              else
              {
                v12 = 516LL;
              }
            }
            else
            {
              v12 = 512LL;
            }
          }
          else
          {
            v12 = 511LL;
          }
        }
        else
        {
          v12 = 510LL;
        }
      }
      else
      {
        v12 = 508LL;
      }
    }
    else
    {
      v12 = 507LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)TilesForNewApps);
LABEL_27:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v19);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1F5,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v7);
LABEL_29:
  AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer::~TAR_ReconcileAppResolverWithTileDataLayer((AppResolverTelemetry::TAR_ReconcileAppResolverWithTileDataLayer *)v20);
  return v8;
}
