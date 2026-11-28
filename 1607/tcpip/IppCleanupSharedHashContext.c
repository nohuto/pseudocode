/*
 * XREFs of IppCleanupSharedHashContext @ 0x1C0165F8C
 * Callers:
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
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
