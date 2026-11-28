/*
 * XREFs of TcpStartCtcpModule @ 0x1C00BAAC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartCtcpModule()
{
  unsigned int v0; // ebx
  __int64 v1; // r8

  v0 = NmrRegisterProvider(&CcmProviderNotify, 0LL, &CcmProviderHandle);
  if ( (v0 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_e0b8abfc0f6a386588dbf4c0ddd5cbde_Traceguids, v0);
    }
    return v0;
  }
  CTcpRttTrackingPool = FsbCreatePool(272LL, 0LL, 1953325891LL, 0LL);
  if ( CTcpRttTrackingPool )
  {
    TcpStartedModules |= 0x2000000uLL;
    return v0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"rtt tracking pool (CTCP)");
  return 3221225495LL;
}
