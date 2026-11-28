/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x1800981C0
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x1800013F0 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  memset_0(&g_BrowserRegistryCache, 0, 0x30uLL);
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  dword_1805EEA78 = -1;
  byte_1805EEA70 = 0;
  pv = 0LL;
  qword_1805EEA88 = 0LL;
  qword_1805EEA90 = 0LL;
  qword_1805EEA98 = 0LL;
  return result;
}
