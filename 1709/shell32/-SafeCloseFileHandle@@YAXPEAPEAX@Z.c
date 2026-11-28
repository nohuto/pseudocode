/*
 * XREFs of ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1803C9194
 * Callers:
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1803C658C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803C6914 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803C8340 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1803C84D4 (-ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeCloseFileHandle(void **a1)
{
  if ( *a1 != (void *)-1LL )
  {
    CloseHandle(*a1);
    *a1 = (void *)-1LL;
  }
}
