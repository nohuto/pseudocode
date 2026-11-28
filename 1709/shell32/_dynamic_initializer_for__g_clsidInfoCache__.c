/*
 * XREFs of _dynamic_initializer_for__g_clsidInfoCache__ @ 0x180001330
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCLSIDInfoCache@@QEAA@XZ @ 0x18007B4E4 (--0CCLSIDInfoCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_clsidInfoCache__(CCLSIDInfoCache *a1)
{
  CCLSIDInfoCache::CCLSIDInfoCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_clsidInfoCache__);
}
