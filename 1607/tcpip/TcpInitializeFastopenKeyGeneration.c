/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x1C007CE40
 * Callers:
 *     TcpStartTcbModule @ 0x1C007FDD0 (TcpStartTcbModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C0002204 (TcpUpdateFastopenKey.c)
 *     RtlInitializeScalableMrswLock @ 0x1C009EAF8 (RtlInitializeScalableMrswLock.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 */

void TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // eax
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock(&qword_1C01D0A40);
  v0 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( v0 < 0 )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_FASTOPEN_KEY_UPDATE_FAILURE, &MICROSOFT_TCPIP_PROVIDER, 3LL, v0);
    phAlgorithm = 0LL;
  }
  else
  {
    v1 = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( v1 < 0 )
    {
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
        Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_FASTOPEN_KEY_UPDATE_FAILURE, &MICROSOFT_TCPIP_PROVIDER, 4LL, v1);
      hAlgorithm = 0LL;
    }
    else
    {
      BCryptSetProperty(hAlgorithm, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      TcpUpdateFastopenKey();
    }
  }
}
