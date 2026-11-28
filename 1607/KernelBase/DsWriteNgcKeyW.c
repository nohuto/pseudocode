/*
 * XREFs of DsWriteNgcKeyW @ 0x18009B150
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x18007BCF8 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

__int64 __fastcall DsWriteNgcKeyW(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( IsDsWriteNgcKeyWWorkerPresent() )
    return DsWriteNgcKeyWWorker(a1, a2, a3, a4);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
