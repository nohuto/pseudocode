/*
 * XREFs of ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18039F2D8
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x1803A002C (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803A3898 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z @ 0x18039F9AC (-GetFastPropertyStore@@YAJPEAUIShellItem@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x1804AB820 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppID(IShellItem *psi, wchar_t **ppszAppID)
{
  int FastPropertyStore; // ebx
  Microsoft::WRL::ComPtr<IPropertyStore> spps; // [rsp+48h] [rbp+10h] BYREF

  *ppszAppID = 0LL;
  spps.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spps);
  FastPropertyStore = GetFastPropertyStore(psi, &spps.ptr_);
  if ( FastPropertyStore >= 0 )
    FastPropertyStore = IPropertyStore_GetString(spps.ptr_, &PKEY_AppUserModel_ID, ppszAppID);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spps);
  return (unsigned int)FastPropertyStore;
}
