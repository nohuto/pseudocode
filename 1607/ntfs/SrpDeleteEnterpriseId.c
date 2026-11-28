/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C000F0EC
 * Callers:
 *     GetEnterpriseContext @ 0x1C000F158 (GetEnterpriseContext.c)
 *     EfsOpenEncryptOnCloseFile @ 0x1C00DAFC0 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C0205760 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C0207A94 (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C020D98C (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
