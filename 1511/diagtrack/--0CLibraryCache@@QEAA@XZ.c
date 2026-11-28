/*
 * XREFs of ??0CLibraryCache@@QEAA@XZ @ 0x180087A38
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x1800015C0 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

CLibraryCache *__fastcall CLibraryCache::CLibraryCache(CLibraryCache *this)
{
  qword_180176FA0 = (__int64)&lpMem;
  lpMem = &lpMem;
  InitializeCriticalSection(&g_LibraryCache);
  return (CLibraryCache *)&g_LibraryCache;
}
