/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x1C00994E4
 * Callers:
 *     TcpStartTcbModule @ 0x1C009D770 (TcpStartTcbModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C00606BC (TcpUpdateFastopenKey.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00999D4 (RtlInitializeScalableMrswLock.c)
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock(&qword_1C01E5BC0);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      result = Template_qq(
                 Microsoft_Windows_TCPIPHandle,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3LL,
                 result);
    phAlgorithm = 0LL;
  }
  else
  {
    result = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( result < 0 )
    {
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        result = Template_qq(
                   Microsoft_Windows_TCPIPHandle,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4LL,
                   result);
      hAlgorithm = 0LL;
    }
    else
    {
      BCryptSetProperty(hAlgorithm, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      return TcpUpdateFastopenKey(0LL, 0);
    }
  }
  return result;
}
