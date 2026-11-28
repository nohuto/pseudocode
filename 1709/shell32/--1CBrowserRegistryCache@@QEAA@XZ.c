/*
 * XREFs of ??1CBrowserRegistryCache@@QEAA@XZ @ 0x180045F98
 * Callers:
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x1801207D0 (_dynamic_atexit_destructor_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CBrowserRegistryCache::~CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  unsigned __int64 v1; // rbx
  void *v2; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( *(&pv + 1) )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v1++));
    while ( v1 < (unsigned __int64)*(&pv + 1) );
  }
  v2 = pv;
  if ( pv )
  {
    CoTaskMemFree(pv);
    v2 = 0LL;
    pv = 0LL;
  }
  *(&pv + 1) = 0LL;
  *((_QWORD *)&xmmword_1805F1C90 + 1) = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    pv = 0LL;
  }
  *(&pv + 1) = 0LL;
  *((_QWORD *)&xmmword_1805F1C90 + 1) = 0LL;
  if ( InitOnceBeginInitialize(&stru_1805F1C68, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&g_BrowserRegistryCache);
  byte_1805F1C70 = 1;
}
