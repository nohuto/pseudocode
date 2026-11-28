/*
 * XREFs of NtOfsFreeReadContext @ 0x1C011AE5C
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00464C0 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C00A0008 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsQueryFsControlInfo @ 0x1C0118178 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C011A5F4 (NtfsGetNextViewEntry.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011AC10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsDeleteCcb @ 0x1C016813C (NtfsDeleteCcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DDB70 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01DE0DC (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C01DE7C4 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01E13C0 (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *P)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)P[47];
  if ( v2 && v2 != (char *)P + 388 )
    ExFreePoolWithTag(v2, 0);
  v3 = (_QWORD *)P[12];
  if ( v3 != P + 14 )
    ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(P, 0);
}
