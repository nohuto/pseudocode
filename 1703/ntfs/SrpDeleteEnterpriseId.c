/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C0053068
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C020FC90 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C0210DC0 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C0213318 (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0219488 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
