/*
 * XREFs of ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1801568D4
 * Callers:
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x18015663C (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataL.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180122420 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1801229E4 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180122AEC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@Z @ 0x1805A668C (--$EnumerateAllAppsListTiles@V_lambda_7d207cb809d470e776cf7d84a1f945ce_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateAllStartTiles@V_lambda_87ee7ba6efa90692a4cb126eb4a99d93_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_87ee7ba6efa90692a4cb126eb4a99d93_@@@Z @ 0x1805A6AA8 (--$EnumerateAllStartTiles@V_lambda_87ee7ba6efa90692a4cb126eb4a99d93_@@@OneCoreDataHelpers@@YAJPE.c)
 *     ??$EnumerateTilesInView@V_lambda_f676b646e2cfef0232ee0568dc8251c7_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_f676b646e2cfef0232ee0568dc8251c7_@@@Z @ 0x1805A883C (--$EnumerateTilesInView@V_lambda_f676b646e2cfef0232ee0568dc8251c7_@@@TileDataLayerAppResolverRec.c)
 *     ??1TAR_ConsistencyCheck@AppResolverTelemetry@@QEAA@XZ @ 0x1805AA154 (--1TAR_ConsistencyCheck@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXXZ @ 0x1805AE8AC (-StartActivity@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PerformConsistencyCheck(
        TileDataLayerAppResolverReconciler *this,
        struct ITileViewInformation *a2)
{
  int started; // ebx
  struct AppResolverTelemetry *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int128 v8; // [rsp+28h] [rbp-E0h] BYREF
  TileDataLayerAppResolverReconciler *v9; // [rsp+38h] [rbp-D0h]
  __int128 v10; // [rsp+48h] [rbp-C0h] BYREF
  TileDataLayerAppResolverReconciler *v11; // [rsp+58h] [rbp-B0h]
  _BYTE v12[16]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v13[40]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v14[176]; // [rsp+1B8h] [rbp+B0h] BYREF
  struct ITileViewInformation *v15; // [rsp+290h] [rbp+188h] BYREF

  v15 = a2;
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v14,
    a2);
  v12[0] = 0;
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v14, 2u, v12) < 0 || !v12[0] )
  {
    v5 = AppResolverTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v13,
      *((_QWORD *)v5 + 1),
      (__int64)"TAR_ConsistencyCheck");
    v13[0] = &AppResolverTelemetry::TAR_ConsistencyCheck::`vftable';
    AppResolverTelemetry::TAR_ConsistencyCheck::StartActivity((AppResolverTelemetry::TAR_ConsistencyCheck *)v13);
    *((_QWORD *)&v10 + 1) = this;
    *(_QWORD *)&v10 = v13;
    *(_QWORD *)&v8 = 0x42DC1540AF152279LL;
    *((_QWORD *)&v8 + 1) = 0x71B4349EA679BA0LL;
    started = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_f676b646e2cfef0232ee0568dc8251c7_>(
                this,
                &v8,
                &v10);
    if ( started < 0 )
      goto LABEL_9;
    v6 = *((_QWORD *)this + 15);
    *((_QWORD *)&v10 + 1) = &v15;
    *(_QWORD *)&v10 = this;
    v11 = (TileDataLayerAppResolverReconciler *)v13;
    v9 = (TileDataLayerAppResolverReconciler *)v13;
    v8 = v10;
    started = OneCoreDataHelpers::EnumerateAllStartTiles<_lambda_87ee7ba6efa90692a4cb126eb4a99d93_>(v6, &v8);
    if ( started < 0
      || (v7 = *((_QWORD *)this + 15),
          *(_QWORD *)&v10 = &v15,
          v11 = this,
          *((_QWORD *)&v10 + 1) = v13,
          v9 = this,
          v8 = v10,
          started = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_7d207cb809d470e776cf7d84a1f945ce_>(v7, &v8),
          started < 0) )
    {
LABEL_9:
      AppResolverTelemetry::TAR_ConsistencyCheck::~TAR_ConsistencyCheck((AppResolverTelemetry::TAR_ConsistencyCheck *)v13);
      goto LABEL_4;
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v13, 0);
    AppResolverTelemetry::TAR_ConsistencyCheck::~TAR_ConsistencyCheck((AppResolverTelemetry::TAR_ConsistencyCheck *)v13);
  }
  started = 0;
LABEL_4:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v14);
  return (unsigned int)started;
}
