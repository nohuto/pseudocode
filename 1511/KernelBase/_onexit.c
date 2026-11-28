/*
 * XREFs of _onexit @ 0x1800B1530
 * Callers:
 *     atexit @ 0x1800B15A0 (atexit.c)
 * Callees:
 *     sub_180063C00 @ 0x180063C00 (sub_180063C00.c)
 */

_onexit_t __cdecl onexit(_onexit_t Func)
{
  int (*v2)(void); // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = (int (*)(void))sub_180063C00(Func, (__int64)&_dllonexit_data);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
