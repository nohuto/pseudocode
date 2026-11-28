/*
 * XREFs of ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180028AC0
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?StartActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@QEAAXXZ @ 0x180027948 (-StartActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180028D14 (-FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180035BA0 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800AA6D0 (--1-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C48D4 (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnUnknownUninstallFinished(
        TileDataLayerAppResolverReconciler *this)
{
  int v2; // eax
  struct ITileDataLayerFindTile *v3; // rdx
  TaskbarPinListManager *v4; // rcx
  __int64 (__fastcall *v5)(TaskbarPinListManager *__hidden, struct ITileDataLayerFindTile *); // rax
  int v6; // eax
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v9);
  v9[0] = &AppResolverTelemetry::TAR_OnUnknownUninstallFinished::`vftable';
  AppResolverTelemetry::TAR_OnUnknownUninstallFinished::StartActivity((AppResolverTelemetry::TAR_OnUnknownUninstallFinished *)v9);
  wil::srwlock::lock_shared((char *)this + 96, SRWLock);
  v2 = TileDataLayerAppResolverReconciler::FindAndSetMostRecentTime((TileDataLayerAppResolverReconciler *)((char *)this - 56));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x96F,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v2,
      (int)SRWLock[0]);
  if ( this == (TileDataLayerAppResolverReconciler *)56 )
    v3 = 0LL;
  else
    v3 = (TileDataLayerAppResolverReconciler *)((char *)this - 24);
  v4 = (TaskbarPinListManager *)*((_QWORD *)this + 20);
  v5 = *(__int64 (__fastcall **)(TaskbarPinListManager *__hidden, struct ITileDataLayerFindTile *))(*(_QWORD *)v4 + 24LL);
  if ( v5 == TaskbarPinListManager::Prune )
    v6 = TaskbarPinListManager::Prune(v4, v3);
  else
    v6 = v5(v4, v3);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x970,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6,
      (int)SRWLock[0]);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppResolverTelemetry::TAR_RankChangedForItem *)v9);
  if ( SRWLock[0] )
    ReleaseSRWLockShared(SRWLock[0]);
  v9[0] = &AppResolverTelemetry::TAR_OnUnknownUninstallFinished::`vftable';
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((AppResolverTelemetry::TAR_RankChangedForItem *)v9);
  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v9);
  return 0LL;
}
