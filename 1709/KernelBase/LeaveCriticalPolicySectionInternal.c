/*
 * XREFs of LeaveCriticalPolicySectionInternal @ 0x180081480
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180084EB0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall LeaveCriticalPolicySectionInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return LeaveCriticalPolicySectionInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
