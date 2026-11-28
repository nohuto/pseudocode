/*
 * XREFs of ??1CBrowserRegistryCache@@QEAA@XZ @ 0x18003F558
 * Callers:
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x1801C4440 (_dynamic_atexit_destructor_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CBrowserRegistryCache::~CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  unsigned __int64 i; // rbx
  void *v2; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < qword_1806BD4F8; ++i )
    CoTaskMemFree(*((LPVOID *)qword_1806BD4F0 + i));
  v2 = qword_1806BD4F0;
  if ( qword_1806BD4F0 )
  {
    CoTaskMemFree(qword_1806BD4F0);
    v2 = 0LL;
    qword_1806BD4F0 = 0LL;
  }
  qword_1806BD4F8 = 0LL;
  qword_1806BD508 = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    qword_1806BD4F0 = 0LL;
  }
  qword_1806BD4F8 = 0LL;
  qword_1806BD508 = 0LL;
  if ( InitOnceBeginInitialize(&InitOnce, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&g_BrowserRegistryCache);
  byte_1806BD4E0 = 1;
}
