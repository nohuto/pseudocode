/*
 * XREFs of ??0CCLSIDInfoCache@@QEAA@XZ @ 0x18007B4E4
 * Callers:
 *     _dynamic_initializer_for__g_clsidInfoCache__ @ 0x180001330 (_dynamic_initializer_for__g_clsidInfoCache__.c)
 * Callees:
 *     <none>
 */

CCLSIDInfoCache *__fastcall CCLSIDInfoCache::CCLSIDInfoCache(CCLSIDInfoCache *this)
{
  hdsa = 0LL;
  g_clsidInfoCache.Ptr = 0LL;
  return (CCLSIDInfoCache *)&g_clsidInfoCache;
}
