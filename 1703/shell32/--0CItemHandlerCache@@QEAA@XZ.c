/*
 * XREFs of ??0CItemHandlerCache@@QEAA@XZ @ 0x18034B524
 * Callers:
 *     CItemHandlerCache_CreateInstance @ 0x18034CE80 (CItemHandlerCache_CreateInstance.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

CItemHandlerCache *__fastcall CItemHandlerCache::CItemHandlerCache(CItemHandlerCache *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CItemHandlerCache::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  memset_0((char *)this + 32, 0, 0x28uLL);
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_QWORD *)this + 3) = SHCreateWorkerWindowW(CItemHandlerCache::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  return this;
}
