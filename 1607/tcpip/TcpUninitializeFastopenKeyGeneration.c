/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x1C01223B8
 * Callers:
 *     TcpStartTcbModule @ 0x1C007FDD0 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01213C0 (TcpStopTcbModule.c)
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
