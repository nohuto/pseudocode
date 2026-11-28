/*
 * XREFs of ?CanAddFile@CFileOpenPickerUIBase@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAE@Z @ 0x18035B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z @ 0x18035D4AC (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageItem@Storage@Windows@@PEAE@Z.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorageItem@34@@Z @ 0x18035D684 (-_GetValidatedItem@CFileOpenPickerUIBase@@IEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStorage.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileOpenPickerUIBase::CanAddFile(
        CFileOpenPickerUIBase *this,
        Windows::Storage::IStorageFile *pFileIn,
        unsigned __int8 *pfValue)
{
  CFileOpenPickerUIBase *v6; // rcx
  int ValidatedItem; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spValidatedStorageItem; // [rsp+58h] [rbp+20h] BYREF

  spValidatedStorageItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedStorageItem);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v6, pFileIn, &spValidatedStorageItem.ptr_);
  if ( ValidatedItem >= 0 )
    ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, spValidatedStorageItem.ptr_, pfValue);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedStorageItem);
  return (unsigned int)ValidatedItem;
}
