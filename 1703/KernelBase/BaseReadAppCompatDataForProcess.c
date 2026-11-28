/*
 * XREFs of BaseReadAppCompatDataForProcess @ 0x180075C30
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180086E2C (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseReadAppCompatDataForProcess(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseReadAppCompatDataForProcessWorker(a1, a2, a3);
  else
    return 0LL;
}
