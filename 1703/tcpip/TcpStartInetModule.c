/*
 * XREFs of TcpStartInetModule @ 0x1C00985D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeHashFunctionState @ 0x1C0098510 (TcpInitializeHashFunctionState.c)
 *     TcpComputeSynRcvdLimit @ 0x1C0098858 (TcpComputeSynRcvdLimit.c)
 *     InetInitializeTransport @ 0x1C0099308 (InetInitializeTransport.c)
 *     InetWakeInitializePortRecord @ 0x1C00993E4 (InetWakeInitializePortRecord.c)
 *     InetCreateCompartmentSet @ 0x1C0099684 (InetCreateCompartmentSet.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
    goto LABEL_23;
  }
  TcpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
  if ( !TcpWakePortRecord )
  {
    CompartmentSet = -1073741801;
LABEL_23:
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
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
  {
    ReassemblyLimit = 0x40000LL;
    SynRcvdLimit = 256;
  }
  else
  {
    ReassemblyLimit = (v4 * (unsigned __int64)v3) >> 6;
    SynRcvdLimit = TcpComputeSynRcvdLimit(SystemInformation);
  }
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpIsServerSKU = 1;
  _InterlockedExchangeAdd(&TcpStartedModules, 1u);
  return 0LL;
}
