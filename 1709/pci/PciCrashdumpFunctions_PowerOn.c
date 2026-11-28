/*
 * XREFs of PciCrashdumpFunctions_PowerOn @ 0x1C00192B0
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x1C00114E0 (PciEarlyRestoreResourcesInternal.c)
 */

__int64 PciCrashdumpFunctions_PowerOn()
{
  return PciEarlyRestoreResourcesInternal(4u, 0);
}
