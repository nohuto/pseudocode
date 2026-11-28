/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C0016D34
 * Callers:
 *     GetEnterpriseContext @ 0x1C0016D4C (GetEnterpriseContext.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C00EE3C0 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C00EE494 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C01EE400 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C01F05FC (EfsRefreshCache.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
