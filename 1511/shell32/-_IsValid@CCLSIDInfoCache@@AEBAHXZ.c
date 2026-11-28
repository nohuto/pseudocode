/*
 * XREFs of ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x1802CD380
 * Callers:
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x1802CD0E8 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCLSIDInfoCache::_IsValid(CCLSIDInfoCache *this)
{
  return SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE) == dword_18070C468;
}
