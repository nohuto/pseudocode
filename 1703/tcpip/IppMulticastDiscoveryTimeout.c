/*
 * XREFs of IppMulticastDiscoveryTimeout @ 0x1C00AC6F8
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0049380 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0049610 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

__int64 __fastcall IppMulticastDiscoveryTimeout(_QWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = a4;
  result = IppProcessMulticastDiscoveryTimeoutEvents(a1, a2, a3, 0);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(*(_QWORD *)(*a1 + 40LL) + 4 * v4 + 20896) += result;
    IppTimerProtocolTimersProcessed += result;
  }
  return result;
}
