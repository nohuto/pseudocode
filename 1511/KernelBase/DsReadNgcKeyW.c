/*
 * XREFs of DsReadNgcKeyW @ 0x1800073C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x18007B9A4 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

__int64 __fastcall DsReadNgcKeyW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (unsigned __int8)IsDsWriteNgcKeyWWorkerPresent() )
    return DsReadNgcKeyWWorker(a1, a2, a3, a4);
  BaseSetLastNTError(3221225474LL);
  return 127LL;
}
