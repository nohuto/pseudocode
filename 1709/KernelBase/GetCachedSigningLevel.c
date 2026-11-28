/*
 * XREFs of GetCachedSigningLevel @ 0x180008650
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PULONG SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  NTSTATUS CachedSigningLevel; // eax
  BYTE SigningLevela[24]; // [rsp+30h] [rbp-18h] BYREF

  CachedSigningLevel = NtGetCachedSigningLevel(
                         File,
                         Flags,
                         SigningLevela,
                         Thumbprint,
                         ThumbprintSize,
                         ThumbprintAlgorithm);
  if ( CachedSigningLevel < 0 )
  {
    BaseSetLastNTError((unsigned int)CachedSigningLevel);
    return 0;
  }
  else
  {
    *SigningLevel = SigningLevela[0];
    return 1;
  }
}
