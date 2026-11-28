/*
 * XREFs of ?GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z @ 0x1800EF260
 * Callers:
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800EF560 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x1805691C0 (-_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::GetTileDataLayerTranslator(
        CAppResolver *this,
        struct IWin32TileDataLayerTranslator **a2)
{
  CAppResolverCacheManager *v4; // rsi
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rdx
  void *v9[10]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  AppResolverTelemetry::WatchCurrentThread(v9, "AppResolver_GetTileDataLayerTranslator");
  *a2 = 0LL;
  v4 = (CAppResolverCacheManager *)*((_QWORD *)this + 4);
  *a2 = 0LL;
  v5 = CAppResolverCacheManager::EnsureTiledataLayerAdapter(v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 1184LL;
  }
  else
  {
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IWin32TileDataLayerTranslator **))v4 + 84))(
           *((_QWORD *)v4 + 84),
           &GUID_5b8d282c_e0bc_445d_9597_28c003605b72,
           a2);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_3;
    v8 = 1185LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\appresolvercache.cpp",
    (const char *)(unsigned int)v5);
LABEL_3:
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62E,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v6);
  else
    v6 = 0;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v9);
  return (unsigned int)v6;
}
