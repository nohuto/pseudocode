/*
 * XREFs of UdpStartReceiveModule @ 0x1C007FC10
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C0080520 (InetAcquireFsbPool.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 UdpStartReceiveModule()
{
  __int64 v0; // rcx
  __int64 v1; // r8

  UdpMessageIndicationPool = InetAcquireFsbPool(176LL, 1229808725LL);
  if ( UdpMessageIndicationPool )
  {
    UdpStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v1, L"message-indication module (UDP)");
    return 3221225495LL;
  }
}
