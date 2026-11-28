/*
 * XREFs of UdpStartInetModule @ 0x1C00ADA30
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport @ 0x1C00AD904 (InetInitializeTransport.c)
 *     InetWakeInitializePortRecord @ 0x1C00AD9E0 (InetWakeInitializePortRecord.c)
 *     InetCreateCompartmentSet @ 0x1C00AED6C (InetCreateCompartmentSet.c)
 *     InetDereferenceTransport @ 0x1C0132828 (InetDereferenceTransport.c)
 *     McTemplateK0q @ 0x1C013B110 (McTemplateK0q.c)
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x20000) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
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
        UdpStartedModules |= 1uLL;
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
