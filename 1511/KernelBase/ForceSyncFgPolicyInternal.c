/*
 * XREFs of ForceSyncFgPolicyInternal @ 0x18009BA40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B4F4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall ForceSyncFgPolicyInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return ForceSyncFgPolicyInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
