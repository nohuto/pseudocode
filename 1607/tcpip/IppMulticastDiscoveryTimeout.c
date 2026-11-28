/*
 * XREFs of IppMulticastDiscoveryTimeout @ 0x1C0094BDC
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0024130 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C00243C0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

__int64 __fastcall IppMulticastDiscoveryTimeout(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rdi
  __int64 result; // rax

  v4 = a4;
  result = IppProcessMulticastDiscoveryTimeoutEvents(a1, a2, a3, 0);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 4 * v4 + 20872) += result;
    IppTimerProtocolTimersProcessed += result;
  }
  return result;
}
