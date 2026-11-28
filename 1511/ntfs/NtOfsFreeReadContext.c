/*
 * XREFs of NtOfsFreeReadContext @ 0x1C00ED710
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003F660 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00ED4D0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C0116C2C (NtfsGetNextViewEntry.c)
 *     NtfsDeleteCcb @ 0x1C013BD1C (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C0144D28 (NtfsQueryFsControlInfo.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01AF624 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AFB8C (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01B025C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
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
