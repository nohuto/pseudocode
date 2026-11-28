/*
 * XREFs of AreThereVisibleShutdownScriptsInternal @ 0x1800ABA80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008764C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall AreThereVisibleShutdownScriptsInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return AreThereVisibleShutdownScriptsInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
