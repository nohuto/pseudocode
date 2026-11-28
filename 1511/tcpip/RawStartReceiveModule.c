/*
 * XREFs of RawStartReceiveModule @ 0x1C00935C0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0093A98 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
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
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"message-indication pool (RawIP)");
    return 3221225495LL;
  }
}
