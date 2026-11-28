/*
 * XREFs of ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x180318CBC
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318DFC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x180318F60 (-_IsValid@CCLSIDInfoCache@@AEBAHXZ.c)
 */

__int64 __fastcall CCLSIDInfoCache::_EnsureCacheIsValid(CCLSIDInfoCache *this, int a2)
{
  unsigned int v4; // edi
  HDSA v5; // rax

  v4 = 1;
  if ( !(unsigned int)CCLSIDInfoCache::_IsValid(this) )
  {
    if ( !a2 )
      AcquireSRWLockExclusive((PSRWLOCK)this);
    if ( !(unsigned int)CCLSIDInfoCache::_IsValid(this) )
    {
      if ( *((_QWORD *)this + 2) )
        CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 2);
      v5 = g_pfn_DSA_Create(40, 64);
      *((_QWORD *)this + 2) = v5;
      if ( v5 )
        *((_DWORD *)this + 2) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      else
        v4 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive((PSRWLOCK)this);
  }
  return v4;
}
