/*
 * XREFs of ?GetStorageProviderData@CAssocSyncRootShellElement@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1800D4050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSyncRootShellElement::GetStorageProviderData(
        CAssocSyncRootShellElement *this,
        struct STORAGE_PROVIDER_DATA *a2)
{
  *(_QWORD *)a2 = *((_QWORD *)this + 1);
  return 0LL;
}
