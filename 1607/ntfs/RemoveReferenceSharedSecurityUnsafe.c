/*
 * XREFs of RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0
 * Callers:
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 *     TxfSecureMetadata @ 0x1C00231E4 (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00F7DAC (AddCachedSharedSecurityUnsafe.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01B35D8 (NtOfsPurgeSecurityCache.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01B4274 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01BF8EC (NtfsRepairStandardInformationSecurityId.c)
 *     TxfModifySecurity @ 0x1C01CDE5C (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C01CF1F8 (TxfNewFileCreate.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall RemoveReferenceSharedSecurityUnsafe(_DWORD **a1)
{
  _DWORD *v2; // rcx

  --**a1;
  v2 = *a1;
  if ( !*v2 )
    ExFreePoolWithTag(v2, 0);
  *a1 = 0LL;
}
