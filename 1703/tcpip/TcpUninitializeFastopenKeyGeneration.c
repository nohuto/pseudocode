/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x1C012159C
 * Callers:
 *     TcpStartTcbModule @ 0x1C009D770 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C011FA10 (TcpStopTcbModule.c)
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
