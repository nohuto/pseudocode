/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C0056700
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C021E560 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C021F224 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C021FCA0 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C0222528 (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0229354 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
