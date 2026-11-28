/*
 * XREFs of ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1800033C0
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180002910 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180003A8C (-FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180112860 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnUnknownUninstallFinished(
        TileDataLayerAppResolverReconciler *this)
{
  struct AppResolverTelemetry *v2; // rax
  const struct _TlgProvider_t *v3; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v5; // rax
  struct ITileDataLayerFindTile *v6; // rbx
  int v7; // eax
  TaskbarPinListManager *v8; // rdi
  int (*v9)(TaskbarPinListManager *__hidden, struct ITileDataLayerFindTile *); // rsi
  int v10; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  _DWORD v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h]
  _BYTE pData[32]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD *v17; // [rsp+1A0h] [rbp+A0h]
  int v18; // [rsp+1A8h] [rbp+A8h]
  int v19; // [rsp+1ACh] [rbp+ACh]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    v14,
    *((_QWORD *)v2 + 1),
    "TAR_OnUnknownUninstallFinished");
  v14[0] = &AppResolverTelemetry::TAR_OnUnknownUninstallFinished::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(v14);
  v3 = *(const struct _TlgProvider_t **)(v15 + 40);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v15 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v19 = 0;
    v13[0] = CurrentThreadId;
    v17 = v13;
    v18 = 4;
    v5 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v14);
    TlgWrite(v3, &unk_18064C45A, (LPCGUID)(v15 + 8), v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(v14);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 56, v13);
  v6 = (TileDataLayerAppResolverReconciler *)((char *)this - 56);
  v7 = TileDataLayerAppResolverReconciler::FindAndSetMostRecentTime((TileDataLayerAppResolverReconciler *)((char *)this - 56));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x895,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7,
      cData);
  if ( this != (TileDataLayerAppResolverReconciler *)56 )
    v6 = (TileDataLayerAppResolverReconciler *)((char *)this - 24);
  v8 = (TaskbarPinListManager *)*((_QWORD *)this + 15);
  v9 = *(int (**)(TaskbarPinListManager *__hidden, struct ITileDataLayerFindTile *))(*(_QWORD *)v8 + 24LL);
  if ( v9 == TaskbarPinListManager::Prune )
    v10 = TaskbarPinListManager::Prune(v8, v6);
  else
    v10 = ((__int64 (__fastcall *)(TaskbarPinListManager *, struct ITileDataLayerFindTile *))v9)(v8, v6);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x896,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v10,
      cData);
  wil::ActivityBase<1,35184372088832,5>::Stop(v14, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v13);
  v14[0] = &AppResolverTelemetry::TAR_OnUnknownUninstallFinished::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v14);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v14);
  return 0LL;
}
