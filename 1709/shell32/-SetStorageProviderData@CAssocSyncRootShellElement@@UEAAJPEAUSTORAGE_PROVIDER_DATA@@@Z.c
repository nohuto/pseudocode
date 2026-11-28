/*
 * XREFs of ?SetStorageProviderData@CAssocSyncRootShellElement@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1800D4060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSyncRootShellElement::SetStorageProviderData(
        CAssocSyncRootShellElement *this,
        struct STORAGE_PROVIDER_DATA *a2)
{
  *((_QWORD *)this + 1) = *(_QWORD *)a2;
  return 0LL;
}
