/*
 * XREFs of UdpStartInetModule @ 0x1C0090650
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeInitializePortRecord @ 0x1C00906FC (InetWakeInitializePortRecord.c)
 *     InetInitializeTransport @ 0x1C00907DC (InetInitializeTransport.c)
 *     InetCreateCompartmentSet @ 0x1C009DF38 (InetCreateCompartmentSet.c)
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 *     Template_q @ 0x1C0135C70 (Template_q.c)
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (int)&NPI_MS_UDP_MODULEID,
         17,
         (int)UdpInitializeAf,
         (int)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 < 0 )
  {
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x20000) != 0 )
      Template_q(
        Microsoft_Windows_TCPIPHandle,
        &UDP_START_INET_MODULE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)v0);
  }
  else
  {
    UdpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
    if ( UdpWakePortRecord )
    {
      CompartmentSet = InetCreateCompartmentSet(&UdpCompartmentSet, UdpCreateCompartment, UdpDeleteCompartment);
      if ( CompartmentSet < 0 )
      {
        InetDereferenceTransport(&UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortRecord, 0);
      }
      else
      {
        UdpStartedModules |= 1uLL;
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport(&UdpInetTransport);
    }
  }
  return (unsigned int)CompartmentSet;
}
