/*
 * XREFs of ??0CLibraryCache@@QEAA@XZ @ 0x180050050
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x180001690 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

CLibraryCache *__fastcall CLibraryCache::CLibraryCache(CLibraryCache *this)
{
  qword_1801CF360 = (__int64)&lpMem;
  lpMem = &lpMem;
  InitializeCriticalSection(&g_LibraryCache);
  return (CLibraryCache *)&g_LibraryCache;
}
