/*
 * XREFs of RemoveReferenceSharedSecurityUnsafe @ 0x1C000BF90
 * Callers:
 *     NtfsDereferenceSharedSecurity @ 0x1C001FAF8 (NtfsDereferenceSharedSecurity.c)
 *     TxfSecureMetadata @ 0x1C0022274 (TxfSecureMetadata.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00BDD44 (NtfsCacheSharedSecurityByDescriptor.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00BE164 (AddCachedSharedSecurityUnsafe.c)
 *     TxfModifySecurity @ 0x1C013767C (TxfModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C013C8C4 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01B5EE4 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01C0FE4 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C01D887C (TxfDoModifySecurityWork.c)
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
