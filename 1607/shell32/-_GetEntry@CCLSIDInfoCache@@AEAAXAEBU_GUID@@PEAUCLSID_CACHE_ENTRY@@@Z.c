/*
 * XREFs of ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318DFC
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x180318AF4 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 *     SHQueryShellFolderValue @ 0x1803193A0 (SHQueryShellFolderValue.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x180318BB4 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x180318CBC (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 *     ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318D60 (-_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x180318F04 (-_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z.c)
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318F8C (-_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

void __fastcall CCLSIDInfoCache::_GetEntry(CCLSIDInfoCache *this, const struct _GUID *a2, struct _GUID *a3)
{
  CCLSIDInfoCache *v6; // rcx
  int CachedEntry; // ebx
  CCLSIDInfoCache *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r14d
  __int64 v12; // [rsp+20h] [rbp-18h]

  memset_0(a3, 0, 0x28uLL);
  if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(this, 0) )
  {
    AcquireSRWLockShared((PSRWLOCK)this);
    CachedEntry = CCLSIDInfoCache::_FindCachedEntry((HDSA *)this, a2, (struct CLSID_CACHE_ENTRY *)a3);
    ReleaseSRWLockShared((PSRWLOCK)this);
    if ( !CachedEntry )
    {
      *a3 = *a2;
      CCLSIDInfoCache::_LoadValuesFromRegistry(v8, (struct CLSID_CACHE_ENTRY *)a3);
      AcquireSRWLockExclusive((PSRWLOCK)this);
      if ( (unsigned int)CCLSIDInfoCache::_EnsureCacheIsValid(this, 1) )
      {
        v11 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(
                (HDSA *)this + 2,
                (const struct CLSID_CACHE_ENTRY *)a3,
                v9,
                v10,
                v12,
                3);
        if ( !CCLSIDInfoCache::_IsEntry(this, a2, v11) )
          DSA_InsertItem(*((HDSA *)this + 2), v11, a3);
      }
      ReleaseSRWLockExclusive((PSRWLOCK)this);
    }
  }
  else
  {
    *a3 = *a2;
    CCLSIDInfoCache::_LoadValuesFromRegistry(v6, (struct CLSID_CACHE_ENTRY *)a3);
  }
}
