/*
 * XREFs of ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000A87C
 * Callers:
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000A8F8 (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000A9BC (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     PmStitchPartition @ 0x1C000B284 (PmStitchPartition.c)
 * Callees:
 *     <none>
 */

struct _PARTITION_INFORMATION_EX *__fastcall PmGetEntry(struct _DRIVE_LAYOUT_INFORMATION_EX *a1, int a2)
{
  DWORD PartitionCount; // r9d
  int v3; // r8d
  struct _PARTITION_INFORMATION_EX *result; // rax

  PartitionCount = a1->PartitionCount;
  v3 = 0;
  if ( !PartitionCount )
    return 0LL;
  for ( result = a1->PartitionEntry; result->PartitionNumber != a2; ++result )
  {
    if ( ++v3 >= PartitionCount )
      return 0LL;
  }
  return result;
}
