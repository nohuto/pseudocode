/*
 * XREFs of TcpStartCtcpModule @ 0x1C00AE210
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 TcpStartCtcpModule()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // r8
  NTSTATUS v3; // eax
  __int64 v4; // r9
  PDEVICE_OBJECT v6; // rcx
  void *v7; // r8

  v0 = NmrRegisterProvider(&CcmProviderNotify, 0LL, &CcmProviderHandle);
  if ( (v0 & 0x80000000) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return v0;
    }
    v4 = v0;
    v7 = &WPP_86504ac8b86d34416808e8c0ccb3c5a8_Traceguids;
    goto LABEL_17;
  }
  CTcpRttTrackingPool = FsbCreatePool(272LL, 0LL, 1953325891LL, 0LL);
  if ( CTcpRttTrackingPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x2000000u);
    v3 = NmrRegisterProvider(&CubicProviderNotify, 0LL, &CubicProviderHandle);
    v4 = (unsigned int)v3;
    if ( v3 >= 0 )
      return v0;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return v0;
    }
    v7 = &WPP_68cea1cd2ec534d713d362cdc2a5b94c_Traceguids;
LABEL_17:
    WPP_SF_d(*((_QWORD *)v6 + 3), 10LL, v7, v4);
    return v0;
  }
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v1, &TCPIP_MEMORY_FAILURES, v2, L"rtt tracking pool (CTCP)");
  return 3221225495LL;
}
