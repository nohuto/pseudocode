/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x1C012762C
 * Callers:
 *     TcpStartTcbModule @ 0x1C00B2270 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C0126F90 (TcpStopTcbModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpUninitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax

  if ( hKey )
  {
    result = BCryptDestroyKey(hKey);
    hKey = 0LL;
  }
  if ( hAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    hAlgorithm = 0LL;
  }
  if ( phAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  return result;
}
