/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x1800BD014
 * Callers:
 *     sub_180001230 @ 0x180001230 (sub_180001230.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  stru_18070C4A8.Ptr = 0LL;
  byte_18070C4B0 = 0;
  memset_0(&g_BrowserRegistryCache, 0, sizeof(g_BrowserRegistryCache));
  dword_18070C4B8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  pv = 0LL;
  qword_18070C4C8 = 0LL;
  qword_18070C4D0 = 0LL;
  qword_18070C4D8 = 0LL;
  return result;
}
