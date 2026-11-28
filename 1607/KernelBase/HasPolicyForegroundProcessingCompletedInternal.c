/*
 * XREFs of HasPolicyForegroundProcessingCompletedInternal @ 0x18009A670
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B7B0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall HasPolicyForegroundProcessingCompletedInternal(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return HasPolicyForegroundProcessingCompletedInternalWorker(a1, a2, a3, a4, a5);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
