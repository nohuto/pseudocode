/*
 * XREFs of ?GetRootRefreshState@CAppResolverCacheManager@@QEAA?AW4ROOT_REFRESH_STATE@@H@Z @ 0x1800F8FA8
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolverCacheManager::GetRootRefreshState(__int64 a1, int a2)
{
  __int64 v3; // rbx

  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  LODWORD(v3) = *(_DWORD *)(a1 + 4 * v3 + 248);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return (unsigned int)v3;
}
