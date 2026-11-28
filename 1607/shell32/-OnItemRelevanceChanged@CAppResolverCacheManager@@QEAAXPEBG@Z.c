/*
 * XREFs of ?OnItemRelevanceChanged@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F98A0
 * Callers:
 *     ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18009AEA0 (-_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002ED8C (--$As@UIAppResolverRankEventSink@@@-$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft.c)
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x180037930 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A36D0 (-AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppResolverCacheManager::OnItemRelevanceChanged(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // r8
  __int64 (__fastcall *v6)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, char); // rax
  ActivityTracker *v7; // rcx
  __int64 (__fastcall *v8)(ActivityTracker *, const unsigned __int16 *); // rax
  int v9; // eax
  __int64 v10; // rdx
  TileDataLayerAppResolverReconciler *v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v11 = 0LL;
  v4 = Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
         (_QWORD *)this + 84,
         (__int64 *)&v11);
  if ( v4 < 0 )
  {
    v10 = 458LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_5;
  }
  LOBYTE(v5) = 1;
  v6 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *, char))(*(_QWORD *)v11 + 32LL);
  if ( v6 == TileDataLayerAppResolverReconciler::RankChangedForItem )
    v4 = TileDataLayerAppResolverReconciler::RankChangedForItem(v11, a2, 1);
  else
    v4 = v6(v11, a2, v5);
  if ( v4 < 0 )
  {
    v10 = 460LL;
    goto LABEL_15;
  }
LABEL_5:
  v7 = (ActivityTracker *)*((_QWORD *)this + 85);
  if ( v7 )
  {
    v8 = *(__int64 (__fastcall **)(ActivityTracker *, const unsigned __int16 *))(*(_QWORD *)v7 + 24LL);
    if ( v8 == ActivityTracker::AddAppLaunch )
      v9 = ActivityTracker::AddAppLaunch(v7, a2);
    else
      v9 = v8(v7, a2);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D2,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
}
