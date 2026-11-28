/*
 * XREFs of RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554
 * Callers:
 *     NtfsDereferenceSharedSecurity @ 0x1C001373C (NtfsDereferenceSharedSecurity.c)
 *     TxfSecureMetadata @ 0x1C0023F20 (TxfSecureMetadata.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00E8090 (AddCachedSharedSecurityUnsafe.c)
 *     TxfModifySecurity @ 0x1C014FF74 (TxfModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0155F7C (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01D1750 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01DC8C4 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C01F8980 (TxfDoModifySecurityWork.c)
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
