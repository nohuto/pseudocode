/*
 * XREFs of __dllonexit3 @ 0x180063BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063C00 @ 0x180063C00 (sub_180063C00.c)
 */

__int64 __fastcall _dllonexit3(PVOID Pointer)
{
  __int64 v2; // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = sub_180063C00(Pointer);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
