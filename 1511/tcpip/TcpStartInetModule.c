/*
 * XREFs of TcpStartInetModule @ 0x1C0095430
 * Callers:
 *     <none>
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1C0094C34 (TcpComputeSynRcvdLimit.c)
 *     InetWakeFindPortRange @ 0x1C00957B4 (InetWakeFindPortRange.c)
 *     InetWakeInitializePortRecord @ 0x1C0095860 (InetWakeInitializePortRecord.c)
 *     InetCreatePortPool @ 0x1C00958A4 (InetCreatePortPool.c)
 *     InetInitializeTransport @ 0x1C0095EB0 (InetInitializeTransport.c)
 *     TcpInitializeHashFunctionState @ 0x1C0095F84 (TcpInitializeHashFunctionState.c)
 *     InetInitializeSmartPortRange @ 0x1C0096038 (InetInitializeSmartPortRange.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 *     InetDeletePortPool @ 0x1C0186A28 (InetDeletePortPool.c)
 */

__int64 TcpStartInetModule()
{
  int v0; // ebx
  _BYTE v2[16]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE SystemInformation[8]; // [rsp+90h] [rbp-178h] BYREF
  unsigned int v4; // [rsp+98h] [rbp-170h]
  unsigned int v5; // [rsp+9Ch] [rbp-16Ch]
  _BYTE VersionInformation[284]; // [rsp+D0h] [rbp-138h] BYREF

  v0 = InetInitializeTransport(
         (int)&NPI_MS_TCP_MODULEID,
         6,
         (int)TcpInitializeAf,
         (int)TcpCleanupAf,
         (__int64)TcpDetachAf,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &TcpInetTransport);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_f3515bac06c6f37ee4fd9491ae242d88_Traceguids,
        (unsigned int)v0);
    }
    return (unsigned int)v0;
  }
  TcpPortPool = (PERESOURCE)InetCreatePortPool(
                              (unsigned int)&TcpInetTransport,
                              (unsigned int)TcpPortPoolQueryLocalAddressFunction,
                              (unsigned int)TcpPortPoolQuerySecurityFunction,
                              (unsigned int)TcpPortPoolReferenceFunction,
                              0LL,
                              (__int64)&unk_1C01B88B0,
                              20,
                              (__int64)&unk_1C01B8E60,
                              34,
                              (__int64)&unk_1C01B87E0,
                              (__int64)&unk_1C01B8848,
                              19,
                              (__int64)&unk_1C01B8C58,
                              29,
                              -2147479417);
  if ( !TcpPortPool )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f3515bac06c6f37ee4fd9491ae242d88_Traceguids);
    }
    goto LABEL_19;
  }
  v0 = InetInitializeSmartPortRange();
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_f3515bac06c6f37ee4fd9491ae242d88_Traceguids,
        (unsigned int)v0);
    }
    goto LABEL_31;
  }
  v0 = TcpInitializeHashFunctionState();
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_f3515bac06c6f37ee4fd9491ae242d88_Traceguids,
        (unsigned int)v0);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
LABEL_31:
    InetDeletePortPool(TcpPortPool);
    goto LABEL_20;
  }
  TcpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
  if ( !TcpWakePortRecord )
  {
    InetDeletePortPool(TcpPortPool);
LABEL_19:
    v0 = -1073741801;
LABEL_20:
    InetDereferenceTransport(&TcpInetTransport);
    return (unsigned int)v0;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
  {
    ReassemblyLimit = 0x40000LL;
    SynRcvdLimit = 256;
  }
  else
  {
    ReassemblyLimit = (v5 * (unsigned __int64)v4) >> 6;
    SynRcvdLimit = TcpComputeSynRcvdLimit(SystemInformation);
  }
  if ( (int)InetWakeFindPortRange(TcpPortPool, v2) >= 0 )
    NetioNcmStoreRtcPortRange(v2, 6LL);
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpIsServerSKU = 1;
  _InterlockedExchangeAdd(&TcpStartedModules, 1u);
  return 0LL;
}
