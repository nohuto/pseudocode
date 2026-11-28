/*
 * XREFs of GetCachedSigningLevel @ 0x180071620
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PULONG SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  int CachedSigningLevel; // eax

  CachedSigningLevel = NtGetCachedSigningLevel(
                         File,
                         Flags,
                         (PSE_SIGNING_LEVEL)SigningLevel,
                         Thumbprint,
                         ThumbprintSize,
                         ThumbprintAlgorithm);
  if ( CachedSigningLevel >= 0 )
    return 1;
  BaseSetLastNTError(CachedSigningLevel);
  return 0;
}
