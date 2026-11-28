/*
 * XREFs of TcpStartCubicModule @ 0x1C00BAFC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 TcpStartCubicModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&CubicProviderNotify, 0LL, &CubicProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_c01a55047f3938d3ae229f274893c647_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x100000000uLL;
  }
  return (unsigned int)v0;
}
