/*
 * XREFs of ??_G?$AsyncCallbackBase@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180521080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Windows::Internal::AsyncCallbackBase<CStorageItemResult<Windows::Storage::IStorageFolder>>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Windows::Internal::AsyncCallbackBase<CStorageItemResult<Windows::Storage::IStorageFolder>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
