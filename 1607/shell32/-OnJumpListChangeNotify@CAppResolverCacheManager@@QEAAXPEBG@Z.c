/*
 * XREFs of ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F97BC
 * Callers:
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x18005839C (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002ED8C (--$As@UIAppResolverRankEventSink@@@-$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft.c)
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x180037A80 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A37F0 (-UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z.c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x1800F94A0 (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall CAppResolverCacheManager::OnJumpListChangeNotify(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 (__fastcall *v5)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *); // rax
  ActivityTracker *v6; // rcx
  __int64 (__fastcall *v7)(ActivityTracker *, const unsigned __int16 *); // rax
  int updated; // eax
  __int64 v9; // rdx
  TileDataLayerAppResolverReconciler *v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x15B,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)0x80004001LL,
      (int)v10);
    return;
  }
  v10 = 0LL;
  v4 = Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
         (_QWORD *)this + 84,
         (__int64 *)&v10);
  if ( v4 < 0 )
  {
    v9 = 330LL;
  }
  else
  {
    v5 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *))(*(_QWORD *)v10 + 40LL);
    if ( v5 == TileDataLayerAppResolverReconciler::JumplistChangedForItem )
      v4 = TileDataLayerAppResolverReconciler::JumplistChangedForItem(v10, a2);
    else
      v4 = v5(v10, a2);
    if ( v4 >= 0 )
      goto LABEL_6;
    v9 = 332LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\appresolvercache.cpp",
    (const char *)(unsigned int)v4);
LABEL_6:
  v6 = (ActivityTracker *)*((_QWORD *)this + 85);
  if ( v6 )
  {
    v7 = *(__int64 (__fastcall **)(ActivityTracker *, const unsigned __int16 *))(*(_QWORD *)v6 + 32LL);
    if ( v7 == ActivityTracker::UpdateJumpListForApp )
      updated = ActivityTracker::UpdateJumpListForApp(v6, a2);
    else
      updated = v7(v6, a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x151,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)updated);
  }
  CAppResolverCacheManager::CortanaOnJumpListChangeNotify(this, a2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
}
