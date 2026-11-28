/*
 * XREFs of ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1800035B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180003768 (-AddToRecentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1800E3C98 (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnAllAppsTileAdded(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  struct AppResolverTelemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  int v8; // eax
  int v9; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  _DWORD v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h]
  _BYTE pData[32]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD *v16; // [rsp+1A0h] [rbp+A0h]
  int v17; // [rsp+1A8h] [rbp+A8h]
  int v18; // [rsp+1ACh] [rbp+ACh]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    v13,
    *((_QWORD *)v4 + 1),
    "TAR_OnAllAppsTileAdded");
  v13[0] = &AppResolverTelemetry::TAR_OnAllAppsTileAdded::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(v13);
  v5 = *(const struct _TlgProvider_t **)(v14 + 40);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v14 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v18 = 0;
    v12[0] = CurrentThreadId;
    v16 = v12;
    v17 = 4;
    v7 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v13);
    TlgWrite(v5, &unk_18064C816, (LPCGUID)(v14 + 8), v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(v13);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 56, v12);
  v8 = TileDataLayerAppResolverReconciler::AddToRecentView(
         (TileDataLayerAppResolverReconciler *)((char *)this - 56),
         a2);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x876,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v8,
      cData);
  v9 = TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(
         (TileDataLayerAppResolverReconciler *)((char *)this - 56),
         a2,
         1);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x877,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v9,
      cData);
  wil::ActivityBase<1,35184372088832,5>::Stop(v13, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v12);
  v13[0] = &AppResolverTelemetry::TAR_OnAllAppsTileAdded::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v13);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v13);
  return 0LL;
}
