/*
 * XREFs of TcpStartInputModule @ 0x1C00934D0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0093A98 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  TcpInputPool = InetAcquireFsbPool(24LL, 1850303316LL);
  if ( TcpInputPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x80000u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"input-queue pool (TCP)");
    return 3221225495LL;
  }
}
