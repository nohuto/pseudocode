/*
 * XREFs of ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x18026E130
 * Callers:
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x18026DEB0 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCLSIDInfoCache::_IsValid(CCLSIDInfoCache *this)
{
  return SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE) == dword_1805EDCC0;
}
