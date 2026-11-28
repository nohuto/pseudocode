/*
 * XREFs of TcpStartLedbatModule @ 0x1C00AEE10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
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
        &WPP_50446da826743520bc312ebcad7be397_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x80000000);
  }
  return (unsigned int)v0;
}
