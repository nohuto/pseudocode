/*
 * XREFs of RemoveReferenceSharedSecurityUnsafe @ 0x1C000E5AC
 * Callers:
 *     TxfSecureMetadata @ 0x1C001ED70 (TxfSecureMetadata.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0026CCC (NtfsDereferenceSharedSecurity.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00FCE80 (AddCachedSharedSecurityUnsafe.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0133B88 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C016292C (TxfModifySecurity.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01E3540 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01EE6E0 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C0207818 (TxfDoModifySecurityWork.c)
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
