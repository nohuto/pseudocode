/*
 * XREFs of PciPreScanFreeBridgeRaw @ 0x1C00461D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPreScanFreeBridgeRaw(void *a1)
{
  ExFreePoolWithTag(a1, 0x42696350u);
}
