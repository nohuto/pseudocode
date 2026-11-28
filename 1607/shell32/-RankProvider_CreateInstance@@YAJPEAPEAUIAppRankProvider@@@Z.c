/*
 * XREFs of ?RankProvider_CreateInstance@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180125610
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F8BAC (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180125634 (--$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAP.c)
 */

__int64 __fastcall RankProvider_CreateInstance(struct IAppRankProvider **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Microsoft::WRL::Details::MakeAndInitialize<DesktopAppRankProvider,IAppRankProvider>(a1);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
