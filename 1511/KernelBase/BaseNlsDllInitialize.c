/*
 * XREFs of BaseNlsDllInitialize @ 0x18002B898
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18002BBC0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x18002B350 (NlsProcessInitialize.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     NlsProcessDestroy @ 0x1800AD4FC (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800AD688 (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800AEB20 (DestroySortingGlobals.c)
 */

char __fastcall BaseNlsDllInitialize(__int64 a1, int a2, __int64 a3)
{
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      DestroySortingGlobals();
      NlsProcessDestroy();
      NlsDestroyProcessCache();
    }
    return 1;
  }
  hModule = a1;
  gpServerNlsUserInfo = a3 + 376;
  if ( !(unsigned int)NlsProcessInitialize() )
  {
    memset_0(g_pSortHash, 0, sizeof(g_pSortHash));
    memset_0(g_pSortGuidHash, 0, sizeof(g_pSortGuidHash));
    memset_0(&g_pSortVersionDlls, 0, 0x50uLL);
    return 1;
  }
  return 0;
}
