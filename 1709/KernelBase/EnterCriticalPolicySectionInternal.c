/*
 * XREFs of EnterCriticalPolicySectionInternal @ 0x1800814B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180084EB0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall EnterCriticalPolicySectionInternal(unsigned int a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return EnterCriticalPolicySectionInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
