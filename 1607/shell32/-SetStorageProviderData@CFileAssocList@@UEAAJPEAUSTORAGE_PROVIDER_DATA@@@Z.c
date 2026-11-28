/*
 * XREFs of ?SetStorageProviderData@CFileAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x1801B5780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileAssocList::SetStorageProviderData(CFileAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  *((_QWORD *)this + 5) = *(_QWORD *)a2;
  return 0LL;
}
