/*
 * XREFs of ForceSyncFgPolicyInternal @ 0x18009A2D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B7B0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall ForceSyncFgPolicyInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return ForceSyncFgPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
