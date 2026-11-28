/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1803A4B90
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803BAFB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18039EE6C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1803A0764 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x1803A0A58 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1803A3674 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803A3898 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1803B0C30 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(
        CPickerController *this,
        IShellItem *psiPersistedLocation)
{
  signed int ExtensionListItemPropertyStoreForAppItem; // ebx
  const wchar_t *v5; // rdx
  const PICKER_PARAMETERS *pParams; // rax
  PICKER_TYPE type; // ebx
  IExtensionListItem *v8; // r8
  const wchar_t *v9; // rdx
  PICKER_TYPE v10; // edx
  int v11; // r8d
  IQueryContinue *v12; // r9
  Microsoft::WRL::ComPtr<ICondition> spcFileTypesFilter; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> sppsPersistedLocation; // [rsp+58h] [rbp+20h] BYREF

  ExtensionListItemPropertyStoreForAppItem = 0;
  if ( IShellItem_IsApp(psiPersistedLocation) )
  {
    pParams = this->_pParams;
    if ( (pParams->selectionModeFlags & 0x10) != 0 )
    {
      return (unsigned int)-2147467259;
    }
    else if ( pParams->type <= (unsigned int)PICKER_TYPE_SAVE )
    {
      sppsPersistedLocation.ptr_ = 0LL;
      type = this->_pParams->type;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsPersistedLocation);
      v9 = L"Windows.FileOpenPicker";
      if ( type )
        v9 = L"Windows.FileSavePicker";
      ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(
                                                   psiPersistedLocation,
                                                   v9,
                                                   v8,
                                                   (void **)&sppsPersistedLocation.ptr_);
      if ( ExtensionListItemPropertyStoreForAppItem >= 0 )
      {
        spcFileTypesFilter.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcFileTypesFilter);
        ExtensionListItemPropertyStoreForAppItem = CPickerController::_GetConditionForFileTypes(
                                                     this,
                                                     v10,
                                                     &spcFileTypesFilter.ptr_);
        if ( ExtensionListItemPropertyStoreForAppItem >= 0 && spcFileTypesFilter.ptr_ )
          ExtensionListItemPropertyStoreForAppItem = (unsigned int)DoesPropertyStoreMatchCondition(
                                                                     sppsPersistedLocation.ptr_,
                                                                     spcFileTypesFilter.ptr_,
                                                                     v11,
                                                                     v12) == 0
                                                   ? 0x80004005
                                                   : 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcFileTypesFilter);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsPersistedLocation);
    }
  }
  else if ( IsItemUnderStorageProvider(psiPersistedLocation, v5) )
  {
    return !IsSkyDriveAvailable() ? 0x80004005 : 0;
  }
  return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
}
