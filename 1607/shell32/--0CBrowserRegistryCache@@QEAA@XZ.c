/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x18003F990
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x1800013C0 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  InitOnce.Ptr = 0LL;
  byte_1806BD4E0 = 0;
  memset_0(&g_BrowserRegistryCache, 0, sizeof(g_BrowserRegistryCache));
  dword_1806BD4E8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  qword_1806BD4F0 = 0LL;
  qword_1806BD4F8 = 0LL;
  qword_1806BD500 = 0LL;
  qword_1806BD508 = 0LL;
  return result;
}
