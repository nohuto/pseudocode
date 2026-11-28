/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180058AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x180058B3C (--1-$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ.c)
 *     ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x180058B78 (-AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_57acb4715b839da6339d2e39213ffd30_>::Run(
        __int64 a1)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CAppResolverCacheManager *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (int)AcquireExistingAppResolverCache(&v5) < 0 )
  {
    AppResolverTraceInfo((wchar_t *)L"-ARC: abort RefreshCache because the cache object has already been shut down");
  }
  else
  {
    updated = CAppResolverCacheManager::UpdateCache(v5, *(unsigned int *)(a1 + 16));
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3BD,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)updated);
  }
  return ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(&v5);
}
