/*
 * XREFs of ??_E?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAAPEAXI@Z @ 0x180450950
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ @ 0x18045010C (--1-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UEAA@XZ.c)
 */

CStorageItemResult<Windows::Storage::IStorageFolder> *__fastcall CStorageItemResult<Windows::Storage::IStorageFolder>::`vector deleting destructor'(
        CStorageItemResult<Windows::Storage::IStorageFolder> *this,
        char a2)
{
  CStorageItemResult<Windows::Storage::IStorageFolder>::~CStorageItemResult<Windows::Storage::IStorageFolder>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
