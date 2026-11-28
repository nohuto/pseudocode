/*
 * XREFs of ??0CLibraryCache@@QEAA@XZ @ 0x180004F54
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x180001C70 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

CLibraryCache *__fastcall CLibraryCache::CLibraryCache(CLibraryCache *this)
{
  qword_18026EC98 = (__int64)&qword_18026EC90;
  qword_18026EC90 = &qword_18026EC90;
  InitializeCriticalSection(&g_LibraryCache);
  return (CLibraryCache *)&g_LibraryCache;
}
