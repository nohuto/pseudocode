/*
 * XREFs of _TlgCreateSz @ 0x1C0005B58
 * Callers:
 *     PciStartHotPlugController @ 0x1C00056F4 (PciStartHotPlugController.c)
 *     PciGetHPXParameters @ 0x1C0005960 (PciGetHPXParameters.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C000A48C (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003C4A0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciProcessNewRootBus @ 0x1C00411B8 (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x1C0053CDC (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C0057398 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = File;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  pDesc->Reserved = 0;
  pDesc->Size = v2 + 1;
  pDesc->Ptr = (unsigned __int64)v3;
}
