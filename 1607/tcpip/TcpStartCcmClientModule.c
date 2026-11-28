/*
 * XREFs of TcpStartCcmClientModule @ 0x1C00982B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 TcpStartCcmClientModule()
{
  NTSTATUS v0; // ebx

  qword_1C01CEFA8 = (__int64)&CcmProviderList;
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
        &WPP_b81da95bab703e9640fd593d305ce13c_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x1000000uLL;
  }
  return (unsigned int)v0;
}
