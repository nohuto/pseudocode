/*
 * XREFs of BaseFreeAppCompatDataForProcess @ 0x18006FDE0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18007A6B4 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseFreeAppCompatDataForProcess(__int64 a1)
{
  __int64 result; // rax

  result = IsBaseDumpAppcompatCacheWorkerPresent();
  if ( (_BYTE)result )
    return BaseFreeAppCompatDataForProcessWorker(a1);
  return result;
}
