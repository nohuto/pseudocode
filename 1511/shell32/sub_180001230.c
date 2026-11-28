/*
 * XREFs of sub_180001230 @ 0x180001230
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserRegistryCache@@QEAA@XZ @ 0x1800BD014 (--0CBrowserRegistryCache@@QEAA@XZ.c)
 */

int __fastcall sub_180001230(CBrowserRegistryCache *a1)
{
  CBrowserRegistryCache::CBrowserRegistryCache(a1);
  return atexit((void (__cdecl *)())CBrowserRegistryCache::~CBrowserRegistryCache);
}
