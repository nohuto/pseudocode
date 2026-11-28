/*
 * XREFs of IppCleanupSharedHashContext @ 0x1C016B190
 * Callers:
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IppCleanupSharedHashContext()
{
  NTSTATUS result; // eax

  if ( IppMd5ProviderHandle )
  {
    result = BCryptCloseAlgorithmProvider(IppMd5ProviderHandle, 0);
    IppMd5ProviderHandle = 0LL;
  }
  return result;
}
