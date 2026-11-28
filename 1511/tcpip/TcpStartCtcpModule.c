/*
 * XREFs of TcpStartCtcpModule @ 0x1C00AD6B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 TcpStartCtcpModule()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // r8

  v0 = NmrRegisterProvider(&CcmProviderNotify, 0LL, &CcmProviderHandle);
  if ( (v0 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_9427f19410d621fb49db8793bb573542_Traceguids, v0);
    }
    return v0;
  }
  CTcpRttTrackingPool = FsbCreatePool(272LL, 0LL, 1953325891LL, 0LL);
  if ( CTcpRttTrackingPool )
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x2000000u);
    return v0;
  }
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    Template_z(v1, &TCPIP_MEMORY_FAILURES, v2, L"rtt tracking pool (CTCP)");
  return 3221225495LL;
}
