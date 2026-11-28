/*
 * XREFs of _onexit @ 0x1800B0430
 * Callers:
 *     atexit @ 0x1800B04A0 (atexit.c)
 * Callees:
 *     _dllonexit3_nolock @ 0x180068B80 (_dllonexit3_nolock.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int (*v2)(void); // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = (int (*)(void))dllonexit3_nolock(Func, (__int64)&_dllonexit_data);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
