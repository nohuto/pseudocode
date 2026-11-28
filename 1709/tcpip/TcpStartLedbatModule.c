/*
 * XREFs of TcpStartLedbatModule @ 0x1C00AD6E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C00AD728 (TcpCheckLedbatTargetDelay.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 TcpStartLedbatModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&LedbatProviderNotify, 0LL, &LedbatProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_b1827508c5d93601218e6e31f5171ad6_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x80000000uLL;
  }
  TcpCheckLedbatTargetDelay();
  return (unsigned int)v0;
}
