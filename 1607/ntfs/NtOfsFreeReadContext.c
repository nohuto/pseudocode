/*
 * XREFs of NtOfsFreeReadContext @ 0x1C010C9F0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C00D7094 (NtfsDeleteCcb.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsQueryFsControlInfo @ 0x1C010BB74 (NtfsQueryFsControlInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C010C6DC (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C012AEE4 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01ABAB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AC04C (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01AC75C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01AF5F8 (NtfsVerifyOwnerIndex.c)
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
