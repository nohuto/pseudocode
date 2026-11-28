/*
 * XREFs of BaseNlsDllInitialize @ 0x18002DD68
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18002CF7C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x18002E230 (NlsProcessInitialize.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     NlsProcessDestroy @ 0x1800C1DCC (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800C1F4C (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800C36DC (DestroySortingGlobals.c)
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
  gpServerNlsUserInfo = a3 + 376;
  if ( !(unsigned int)NlsProcessInitialize() )
  {
    memset_0(g_pSortHash, 0, sizeof(g_pSortHash));
    memset_0(&g_pSortGuidHash, 0, 0x400uLL);
    memset_0(g_pSortVersionDlls, 0, sizeof(g_pSortVersionDlls));
    return 1;
  }
  return 0;
}
