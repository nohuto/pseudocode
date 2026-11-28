/*
 * XREFs of PciDeregisterWithEM @ 0x1C0050CCC
 * Callers:
 *     DriverEntry @ 0x1C005740C (DriverEntry.c)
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
