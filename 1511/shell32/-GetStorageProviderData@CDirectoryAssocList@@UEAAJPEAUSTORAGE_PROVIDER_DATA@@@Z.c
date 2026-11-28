/*
 * XREFs of ?GetStorageProviderData@CDirectoryAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1801772F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDirectoryAssocList::GetStorageProviderData(
        CDirectoryAssocList *this,
        struct STORAGE_PROVIDER_DATA *a2)
{
  *(_QWORD *)a2 = *(_QWORD *)((char *)this + 532);
  return 0LL;
}
