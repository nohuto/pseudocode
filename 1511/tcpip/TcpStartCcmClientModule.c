/*
 * XREFs of TcpStartCcmClientModule @ 0x1C00ADA60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 TcpStartCcmClientModule()
{
  NTSTATUS v0; // ebx

  qword_1C01BDD08 = (__int64)&CcmProviderList;
  CcmProviderList = (__int64)&CcmProviderList;
  v0 = NmrRegisterClient(&CcmClientNotify, 0LL, &CcmClientHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_09cb05e91605f925bb712d8ee9f77dbd_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x1000000u);
  }
  return (unsigned int)v0;
}
