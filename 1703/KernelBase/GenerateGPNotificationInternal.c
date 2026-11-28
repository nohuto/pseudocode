/*
 * XREFs of GenerateGPNotificationInternal @ 0x1800ABB80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008764C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall GenerateGPNotificationInternal(unsigned int a1, __int64 a2, unsigned int a3)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return GenerateGPNotificationInternalWorker(a1, a2, a3);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
