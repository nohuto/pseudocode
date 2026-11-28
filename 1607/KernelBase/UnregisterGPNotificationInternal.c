/*
 * XREFs of UnregisterGPNotificationInternal @ 0x180073120
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B7B0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall UnregisterGPNotificationInternal(__int64 a1)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return UnregisterGPNotificationInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
