/*
 * XREFs of _TlgCreateSz @ 0x1C0006C3C
 * Callers:
 *     PciStartHotPlugController @ 0x1C00067F0 (PciStartHotPlugController.c)
 *     PciGetHPXParameters @ 0x1C0006A50 (PciGetHPXParameters.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0037D80 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciProcessNewRootBus @ 0x1C003D7A0 (PciProcessNewRootBus.c)
 *     PciTraceLogUninitialize @ 0x1C0051AF4 (PciTraceLogUninitialize.c)
 *     PciTraceLogInitialize @ 0x1C0055020 (PciTraceLogInitialize.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = &File;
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
