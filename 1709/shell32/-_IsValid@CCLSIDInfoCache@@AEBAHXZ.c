/*
 * XREFs of ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x18026A590
 * Callers:
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x18026A310 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCLSIDInfoCache::_IsValid(CCLSIDInfoCache *this)
{
  return SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE) == dword_1805F0EF8;
}
