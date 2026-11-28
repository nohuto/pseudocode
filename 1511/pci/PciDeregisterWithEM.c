/*
 * XREFs of PciDeregisterWithEM @ 0x1C004B028
 * Callers:
 *     PciDriverUnload @ 0x1C004B2A0 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C0050070 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.DeferredContext )
    return EmProviderDeregister();
  return result;
}
