/*
 * XREFs of ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802CD22C
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x1802CCF28 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 *     SHQueryShellFolderValue @ 0x1802CD7E0 (SHQueryShellFolderValue.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x1802CCFE0 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x1802CD0E8 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 *     ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802CD188 (-_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x1802CD324 (-_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z.c)
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802CD3A8 (-_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

void __fastcall CCLSIDInfoCache::_GetEntry(CCLSIDInfoCache *this, const struct _GUID *a2, struct _GUID *a3)
{
  CCLSIDInfoCache *v5; // rcx
  CCLSIDInfoCache *v6; // rcx
  CCLSIDInfoCache *v7; // rcx
  int CachedEntry; // ebx
  CCLSIDInfoCache *v9; // rcx
  CCLSIDInfoCache *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ebx
  CCLSIDInfoCache *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-18h]

  memset_0(a3, 0, 0x28uLL);
  if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(v5, 0) )
  {
    AcquireSRWLockShared(&g_clsidInfoCache);
    CachedEntry = CCLSIDInfoCache::_FindCachedEntry(v7, a2, (struct CLSID_CACHE_ENTRY *)a3);
    ReleaseSRWLockShared(&g_clsidInfoCache);
    if ( !CachedEntry )
    {
      *a3 = *a2;
      CCLSIDInfoCache::_LoadValuesFromRegistry(v9, (struct CLSID_CACHE_ENTRY *)a3);
      AcquireSRWLockExclusive(&g_clsidInfoCache);
      if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(v10, 1) )
      {
        v13 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(&hdsa, (const struct CLSID_CACHE_ENTRY *)a3, v11, v12, v15, 3);
        if ( !CCLSIDInfoCache::_IsEntry(v14, a2, v13) )
          DSA_InsertItem(hdsa, v13, a3);
      }
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
    }
  }
  else
  {
    *a3 = *a2;
    CCLSIDInfoCache::_LoadValuesFromRegistry(v6, (struct CLSID_CACHE_ENTRY *)a3);
  }
}
