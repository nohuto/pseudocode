/*
 * XREFs of ?GetFilteredAndSortedAppExtensionList@CPickerController@@UEAAJPEAUIExtensionList@@W4EXTENSIONLIST_PINNED_OPTION@@PEBUSORTCOLUMN@@PEAPEAU2@@Z @ 0x18039FA40
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803AE770 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::GetFilteredAndSortedAppExtensionList(
        CPickerController *this,
        IExtensionList *pExtList,
        unsigned int pinnedOption,
        SORTCOLUMN *pSortInfo,
        IExtensionList **ppFilteredList)
{
  IExtensionList **v9; // r14
  int v10; // ebx
  unsigned int v11; // ecx

  v9 = ppFilteredList;
  *ppFilteredList = 0LL;
  ppFilteredList = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppFilteredList);
  v10 = (*(__int64 (__fastcall **)(PICKER_FOLDER_VALIDATION_STATUS *, _QWORD, IExtensionList ***))(*(_QWORD *)&this[-1]._fvsValidationStatus
                                                                                                 + 256LL))(
          &this[-1]._fvsValidationStatus,
          pinnedOption,
          &ppFilteredList);
  if ( v10 >= 0 )
  {
    v11 = 50;
    if ( pinnedOption != 1 )
      v11 = 1000;
    v10 = pExtList->GetFilteredAndSortedExtensionList(
            pExtList,
            (ICondition *)ppFilteredList,
            pSortInfo,
            pSortInfo != 0LL,
            v11,
            0LL,
            v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppFilteredList);
  return (unsigned int)v10;
}
