/*
 * XREFs of TcpStartInputModule @ 0x1C007FB10
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  TcpInputPool = InetAcquireFsbPool(24LL, 1850303316LL);
  if ( TcpInputPool )
  {
    TcpStartedModules |= 0x80000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"input-queue pool (TCP)");
    return 3221225495LL;
  }
}
