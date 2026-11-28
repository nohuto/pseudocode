/*
 * XREFs of ?GetStorageProviderData@CFileAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x180177300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileAssocList::GetStorageProviderData(CFileAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  *(_QWORD *)a2 = *(_QWORD *)((char *)this + 36);
  return 0LL;
}
