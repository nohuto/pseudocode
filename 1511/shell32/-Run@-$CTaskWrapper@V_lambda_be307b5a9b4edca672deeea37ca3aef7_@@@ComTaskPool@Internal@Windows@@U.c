/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059EE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x18006C578 (--1-$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ.c)
 *     ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x18006C5BC (-AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4D78 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_be307b5a9b4edca672deeea37ca3aef7_>::Run(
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
    updated = CAppResolverCacheManager::UpdateCache((__int64)v5, *(_DWORD *)(a1 + 16));
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1095LL,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)updated);
  }
  return ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(&v5);
}
