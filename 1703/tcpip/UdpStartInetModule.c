/*
 * XREFs of UdpStartInetModule @ 0x1C0099430
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport @ 0x1C0099308 (InetInitializeTransport.c)
 *     InetWakeInitializePortRecord @ 0x1C00993E4 (InetWakeInitializePortRecord.c)
 *     InetCreateCompartmentSet @ 0x1C0099684 (InetCreateCompartmentSet.c)
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 *     Template_q @ 0x1C0134274 (Template_q.c)
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (KSPIN_LOCK)&NPI_MS_UDP_MODULEID,
         17,
         (KSPIN_LOCK)UdpInitializeAf,
         (KSPIN_LOCK)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 < 0 )
  {
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_INET_MODULE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)v0);
  }
  else
  {
    UdpWakePortRecord = InetWakeInitializePortRecord();
    if ( UdpWakePortRecord )
    {
      CompartmentSet = InetCreateCompartmentSet(&UdpCompartmentSet, UdpCreateCompartment, UdpDeleteCompartment);
      if ( CompartmentSet < 0 )
      {
        InetDereferenceTransport(UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortRecord, 0);
      }
      else
      {
        _InterlockedExchangeAdd(&UdpStartedModules, 1u);
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport(UdpInetTransport);
    }
  }
  return (unsigned int)CompartmentSet;
}
