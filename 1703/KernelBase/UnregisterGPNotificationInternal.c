/*
 * XREFs of UnregisterGPNotificationInternal @ 0x1800759F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008764C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall UnregisterGPNotificationInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return UnregisterGPNotificationInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
