/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x180046338
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x1800013C0 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  memset_0(&g_BrowserRegistryCache, 0, 0x30uLL);
  dword_1805F1C78 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_1805F1C70 = 0;
  *(_OWORD *)&pv = 0LL;
  xmmword_1805F1C90 = 0LL;
  return result;
}
