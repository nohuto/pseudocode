/*
 * XREFs of RawStartReceiveModule @ 0x1C009D5E0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C009DAAC (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 RawStartReceiveModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  RawMessageIndicationPool = InetAcquireFsbPool(144LL, 1229807954LL);
  if ( RawMessageIndicationPool )
  {
    _InterlockedExchangeAdd(&RawStartedModules, 4u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"message-indication pool (RawIP)");
    return 3221225495LL;
  }
}
