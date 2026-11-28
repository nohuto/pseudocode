/*
 * XREFs of BaseNlsDllInitialize @ 0x18000CE28
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18000C048 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x18000CE94 (NlsProcessInitialize.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     NlsProcessDestroy @ 0x1800BEF68 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1800BF0E8 (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1800C09C4 (DestroySortingGlobals.c)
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
    memset_0(&g_pSortHash, 0, 0x400uLL);
    memset_0(&g_pSortGuidHash, 0, 0x400uLL);
    memset_0(&g_pSortVersionDlls, 0, 0x50uLL);
    return 1;
  }
  return 0;
}
