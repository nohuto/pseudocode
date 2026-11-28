/*
 * XREFs of TcpStartDctcpModule @ 0x1C00AEE60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 TcpStartDctcpModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&DctcpProviderNotify, 0LL, &DctcpProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_eaf60f1a160131f3d16c250c73efd8d9_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x40000000u);
  }
  return (unsigned int)v0;
}
