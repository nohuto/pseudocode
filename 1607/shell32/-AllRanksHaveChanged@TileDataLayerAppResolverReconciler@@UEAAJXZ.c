/*
 * XREFs of ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180573A30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C48D4 (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllAppsListTiles@V_lambda_43d8a5184736e531e034356788a1b4ac_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_43d8a5184736e531e034356788a1b4ac_@@@Z @ 0x18056EA2C (--$EnumerateAllAppsListTiles@V_lambda_43d8a5184736e531e034356788a1b4ac_@@@OneCoreDataHelpers@@YA.c)
 *     ??1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ @ 0x180571F54 (--1TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAAXXZ @ 0x1805768C8 (-StartActivity@TAR_AllRanksHaveChanged@AppResolverTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::AllRanksHaveChanged(RTL_SRWLOCK *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 Ptr; // rcx
  int v6; // eax
  int v8[2]; // [rsp+20h] [rbp-168h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v10[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"TAR_AllRanksHaveChanged");
  v10[0] = &AppResolverTelemetry::TAR_AllRanksHaveChanged::`vftable';
  AppResolverTelemetry::TAR_AllRanksHaveChanged::StartActivity((AppResolverTelemetry::TAR_AllRanksHaveChanged *)v10);
  v2 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(this - 6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1970LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v2 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[6].Ptr + 64LL))(this[6].Ptr);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1971LL;
    goto LABEL_5;
  }
  wil::srwlock::lock_shared(this + 13, &SRWLock);
  Ptr = (__int64)this[14].Ptr;
  *(_QWORD *)v8 = this - 6;
  v6 = OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_43d8a5184736e531e034356788a1b4ac_>(Ptr, (__int64)v8);
  v3 = v6;
  if ( v6 >= 0 )
  {
    wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppResolverTelemetry::TAR_RankChangedForItem *)v10);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x873,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B6,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v3);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_11:
  AppResolverTelemetry::TAR_AllRanksHaveChanged::~TAR_AllRanksHaveChanged((AppResolverTelemetry::TAR_AllRanksHaveChanged *)v10);
  return v3;
}
