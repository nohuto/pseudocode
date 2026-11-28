/*
 * XREFs of WaitForMachinePolicyForegroundProcessingInternal @ 0x18009A7B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B7B0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 WaitForMachinePolicyForegroundProcessingInternal()
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return WaitForMachinePolicyForegroundProcessingInternalWorker();
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
