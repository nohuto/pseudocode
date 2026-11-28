/*
 * XREFs of PciResizableBarGetInfoPtr @ 0x1C0009488
 * Callers:
 *     PciResizableBarSetSize @ 0x1C00094F0 (PciResizableBarSetSize.c)
 *     PciGetBarRequirementCount @ 0x1C003F278 (PciGetBarRequirementCount.c)
 *     PciPopulateBarRequirements @ 0x1C003F2FC (PciPopulateBarRequirements.c)
 *     PciResizableBarInitialize @ 0x1C003F6F0 (PciResizableBarInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 136) )
    return *(_QWORD *)(a1 + 136) + 1592LL;
  if ( *(_QWORD *)(a1 + 128) )
    return *(_QWORD *)(a1 + 128) + 44LL;
  return 0LL;
}
