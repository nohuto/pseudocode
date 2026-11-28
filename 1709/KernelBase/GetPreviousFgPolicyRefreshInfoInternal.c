/*
 * XREFs of GetPreviousFgPolicyRefreshInfoInternal @ 0x1800AD630
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180084EB0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GetPreviousFgPolicyRefreshInfoInternal(__int64 a1, __int64 a2)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GetPreviousFgPolicyRefreshInfoInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
