/*
 * XREFs of TcpStartInetModule @ 0x1C0090200
 * Callers:
 *     <none>
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1C0090534 (TcpComputeSynRcvdLimit.c)
 *     InetWakeInitializePortRecord @ 0x1C00906FC (InetWakeInitializePortRecord.c)
 *     InetInitializeTransport @ 0x1C00907DC (InetInitializeTransport.c)
 *     TcpInitializeHashFunctionState @ 0x1C00908B0 (TcpInitializeHashFunctionState.c)
 *     InetCreateCompartmentSet @ 0x1C009DF38 (InetCreateCompartmentSet.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     TcpCheckSynDropRateValue @ 0x1C0127B64 (TcpCheckSynDropRateValue.c)
 *     InetDereferenceTransport @ 0x1C012DF80 (InetDereferenceTransport.c)
 */

__int64 TcpStartInetModule()
{
  int CompartmentSet; // ebx
  _BYTE SystemInformation[8]; // [rsp+40h] [rbp-178h] BYREF
  unsigned int v3; // [rsp+48h] [rbp-170h]
  unsigned int v4; // [rsp+4Ch] [rbp-16Ch]
  _BYTE VersionInformation[284]; // [rsp+80h] [rbp-138h] BYREF

  CompartmentSet = InetInitializeTransport(
                     (int)&NPI_MS_TCP_MODULEID,
                     6,
                     (int)TcpInitializeAf,
                     (int)TcpCleanupAf,
                     (__int64)TcpDetachAf,
                     (__int64)RawInitializeClient,
                     (__int64)RawNlClientAddInterface,
                     &TcpInetTransport);
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_bde0269ec76a3976518d933d568d1a73_Traceguids,
        (unsigned int)CompartmentSet);
    }
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = TcpInitializeHashFunctionState();
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_bde0269ec76a3976518d933d568d1a73_Traceguids,
        (unsigned int)CompartmentSet);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
    goto LABEL_15;
  }
  TcpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
  if ( !TcpWakePortRecord )
  {
    CompartmentSet = -1073741801;
LABEL_15:
    InetDereferenceTransport(&TcpInetTransport);
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = InetCreateCompartmentSet(&TcpCompartmentSet, TcpCreateCompartment, TcpDeleteCompartment);
  if ( CompartmentSet < 0 )
  {
    InetDereferenceTransport(&TcpInetTransport);
    ExFreePoolWithTag(TcpWakePortRecord, 0);
    return (unsigned int)CompartmentSet;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    ReassemblyLimit = (v4 * (unsigned __int64)v3) >> 6;
    TcpCheckSynDropRateValue();
    SynRcvdLimit = TcpComputeSynRcvdLimit(SystemInformation);
  }
  else
  {
    ReassemblyLimit = 0x40000LL;
    SynRcvdLimit = 256;
  }
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpIsServerSKU = 1;
  TcpStartedModules |= 1uLL;
  return 0LL;
}
