/*
 * XREFs of _dynamic_initializer_for__g_LibraryCache__ @ 0x180001C70
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLibraryCache@@QEAA@XZ @ 0x180004F54 (--0CLibraryCache@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_LibraryCache__(CLibraryCache *a1)
{
  CLibraryCache::CLibraryCache(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LibraryCache__);
}
