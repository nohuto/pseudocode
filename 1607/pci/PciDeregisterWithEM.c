/*
 * XREFs of PciDeregisterWithEM @ 0x1C004BC78
 * Callers:
 *     PciDriverUnload @ 0x1C004BEF0 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C0051488 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.SystemArgument1 )
    return EmProviderDeregister();
  return result;
}
