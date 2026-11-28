/*
 * XREFs of NtOfsFreeReadContext @ 0x1C00E95C8
 * Callers:
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00E9380 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsDeleteCcb @ 0x1C010DD2C (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C011AD54 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C012A320 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01CA0BC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01CA628 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01CAD10 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01CD8E0 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *a1)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)a1[47];
  if ( v2 && v2 != (char *)a1 + 388 )
    ExFreePoolWithTag(v2, 0);
  v3 = (_QWORD *)a1[12];
  if ( v3 != a1 + 14 )
    ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(a1, 0);
}
