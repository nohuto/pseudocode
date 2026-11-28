/*
 * XREFs of FreeGPOListInternalA @ 0x1800ABB00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008764C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall FreeGPOListInternalA(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return FreeGPOListInternalAWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
