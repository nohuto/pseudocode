/*
 * XREFs of _dynamic_initializer_for__g_volInfoCache__ @ 0x1800013E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVolumeInfoCache@@QEAA@XZ @ 0x180073780 (--0CVolumeInfoCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_volInfoCache__(CVolumeInfoCache *a1)
{
  CVolumeInfoCache::CVolumeInfoCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_volInfoCache__);
}
