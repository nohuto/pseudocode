/*
 * XREFs of ??1CBrowserRegistryCache@@QEAA@XZ @ 0x180097F94
 * Callers:
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x1801200D0 (_dynamic_atexit_destructor_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CBrowserRegistryCache::~CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  unsigned __int64 i; // rbx
  void *v2; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < qword_1805EEA88; ++i )
    CoTaskMemFree(*((LPVOID *)pv + i));
  v2 = pv;
  if ( pv )
  {
    CoTaskMemFree(pv);
    v2 = 0LL;
    pv = 0LL;
  }
  qword_1805EEA88 = 0LL;
  qword_1805EEA98 = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    pv = 0LL;
  }
  qword_1805EEA88 = 0LL;
  qword_1805EEA98 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1805EEA68, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&g_BrowserRegistryCache);
  byte_1805EEA70 = 1;
}
