/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18048A824
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1804A1980 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180484A44 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1804863C0 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x1804866B8 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x180489200 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180489430 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x180497644 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(CPickerController *this, struct IShellItem *a2)
{
  signed int ExtensionListItemPropertyStoreForAppItem; // ebx
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rax
  const unsigned __int16 *v7; // rbx
  const struct _GUID *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  struct IQueryContinue *v11; // r9
  struct ICondition *v13; // [rsp+50h] [rbp+18h] BYREF
  struct IPropertyStore *v14; // [rsp+58h] [rbp+20h] BYREF

  ExtensionListItemPropertyStoreForAppItem = 0;
  if ( IShellItem_IsApp(a2) )
  {
    v6 = *((_QWORD *)this + 28);
    if ( (*(_BYTE *)(v6 + 12) & 0x10) != 0 )
    {
      return (unsigned int)-2147467259;
    }
    else if ( *(_DWORD *)v6 <= 1u )
    {
      v14 = 0LL;
      v7 = L"Windows.FileOpenPicker";
      if ( *(_DWORD *)v6 )
        v7 = L"Windows.FileSavePicker";
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(a2, v7, v8, (void **)&v14);
      if ( ExtensionListItemPropertyStoreForAppItem >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        ExtensionListItemPropertyStoreForAppItem = CPickerController::_GetConditionForFileTypes((__int64)this, v9, &v13);
        if ( ExtensionListItemPropertyStoreForAppItem >= 0 && v13 )
          ExtensionListItemPropertyStoreForAppItem = (unsigned int)DoesPropertyStoreMatchCondition(v14, v13, v10, v11) == 0
                                                   ? 0x80004005
                                                   : 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
  }
  else if ( IsItemUnderStorageProvider(a2, v5) )
  {
    return !IsSkyDriveAvailable() ? 0x80004005 : 0;
  }
  return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
}
