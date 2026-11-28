/*
 * XREFs of ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x180181444
 * Callers:
 *     ?RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x180181318 (-RemediateVersionChangeOrBadState@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataL.c)
 * Callees:
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800365F8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1800366C8 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1800367BC (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@Z @ 0x18056EB2C (--$EnumerateAllAppsListTiles@V_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@OneCoreDataHelpers@@YA.c)
 *     ??$EnumerateAllStartTiles@V_lambda_5efa1543a0eb6d23393579a0325dfffd_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_5efa1543a0eb6d23393579a0325dfffd_@@@Z @ 0x18056EEEC (--$EnumerateAllStartTiles@V_lambda_5efa1543a0eb6d23393579a0325dfffd_@@@OneCoreDataHelpers@@YAJPE.c)
 *     ??$EnumerateTilesInView@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@Z @ 0x1805702FC (--$EnumerateTilesInView@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@TileDataLayerAppResolverRec.c)
 *     ??1TAR_ConsistencyCheck@AppResolverTelemetry@@QEAA@XZ @ 0x180571F80 (--1TAR_ConsistencyCheck@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXXZ @ 0x180576978 (-StartActivity@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PerformConsistencyCheck(
        TileDataLayerAppResolverReconciler *this,
        struct ITileViewInformation *a2)
{
  int started; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-E8h] BYREF
  __int64 *v9; // [rsp+30h] [rbp-D8h]
  __int64 *v10; // [rsp+38h] [rbp-D0h]
  char v11; // [rsp+48h] [rbp-C0h]
  __int64 v12[40]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v13[176]; // [rsp+198h] [rbp+90h] BYREF
  struct ITileViewInformation *v14; // [rsp+270h] [rbp+168h] BYREF

  v14 = a2;
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v13,
    a2);
  v11 = 0;
  TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v13, 2u);
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"TAR_ConsistencyCheck");
  v12[0] = (__int64)&AppResolverTelemetry::TAR_ConsistencyCheck::`vftable';
  AppResolverTelemetry::TAR_ConsistencyCheck::StartActivity((AppResolverTelemetry::TAR_ConsistencyCheck *)v12);
  v9 = (__int64 *)this;
  *((_QWORD *)&v8 + 1) = v12;
  started = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_9cddf643a5913bb6302827dd1367c90b_>(
              this,
              v5,
              (char *)&v8 + 8);
  if ( started < 0 )
    goto LABEL_9;
  v6 = *((_QWORD *)this + 20);
  v9 = (__int64 *)&v14;
  *((_QWORD *)&v8 + 1) = this;
  v10 = v12;
  started = OneCoreDataHelpers::EnumerateAllStartTiles<_lambda_5efa1543a0eb6d23393579a0325dfffd_>(v6, (char *)&v8 + 8);
  if ( started < 0
    || (v7 = *((_QWORD *)this + 20),
        *((_QWORD *)&v8 + 1) = &v14,
        v10 = (__int64 *)this,
        v9 = v12,
        started = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_>(
                    v7,
                    (char *)&v8 + 8),
        started < 0) )
  {
LABEL_9:
    AppResolverTelemetry::TAR_ConsistencyCheck::~TAR_ConsistencyCheck((AppResolverTelemetry::TAR_ConsistencyCheck *)v12);
  }
  else
  {
    wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0);
    AppResolverTelemetry::TAR_ConsistencyCheck::~TAR_ConsistencyCheck((AppResolverTelemetry::TAR_ConsistencyCheck *)v12);
    started = 0;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v13);
  return (unsigned int)started;
}
