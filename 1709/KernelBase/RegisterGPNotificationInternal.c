/*
 * XREFs of RegisterGPNotificationInternal @ 0x180078A00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x180084EB0 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall RegisterGPNotificationInternal(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)IsRsopLoggingEnabledInternalWorkerPresent() )
    return RegisterGPNotificationInternalWorker(a1, a2);
  BaseSetLastNTError(-1073741822);
  return 0LL;
}
