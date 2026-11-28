/*
 * XREFs of AreThereVisibleLogoffScriptsInternal @ 0x18009B9C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B4F4 (IsRsopLoggingEnabledInternalWorkerPresent.c)
 */

__int64 __fastcall AreThereVisibleLogoffScriptsInternal(__int64 a1)
{
  if ( IsRsopLoggingEnabledInternalWorkerPresent() )
    return AreThereVisibleLogoffScriptsInternalWorker(a1);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
