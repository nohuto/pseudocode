/*
 * XREFs of ?SetStorageProviderData@CDirectoryAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1801773C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDirectoryAssocList::SetStorageProviderData(
        CDirectoryAssocList *this,
        struct STORAGE_PROVIDER_DATA *a2)
{
  *(_QWORD *)((char *)this + 532) = *(_QWORD *)a2;
  return 0LL;
}
