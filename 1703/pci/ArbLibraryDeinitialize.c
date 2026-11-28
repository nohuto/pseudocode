/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C001AB78
 * Callers:
 *     PciDriverUnload @ 0x1C004EE90 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void ArbLibraryDeinitialize()
{
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 0x4E627241u);
    ArbMmConfigRange = 0LL;
  }
}
