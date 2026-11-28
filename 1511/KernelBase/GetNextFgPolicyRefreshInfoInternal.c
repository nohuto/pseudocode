/*
 * XREFs of GetNextFgPolicyRefreshInfoInternal @ 0x18009BD40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B4F4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetNextFgPolicyRefreshInfoInternal(__int64 a1, __int64 a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetNextFgPolicyRefreshInfoInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
