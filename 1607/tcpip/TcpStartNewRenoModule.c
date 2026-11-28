/*
 * XREFs of TcpStartNewRenoModule @ 0x1C0098610
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 TcpStartNewRenoModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&NewRenoProviderNotify, 0LL, &NewRenoProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_603f9420e8c132859f3337a9349c6601_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x20000000uLL;
  }
  return (unsigned int)v0;
}
