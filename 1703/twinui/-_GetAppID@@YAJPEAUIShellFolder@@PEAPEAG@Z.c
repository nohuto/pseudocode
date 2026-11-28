/*
 * XREFs of ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18038701C
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18037E400 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 *     ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z @ 0x18037FF10 (-GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x180387140 (-_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x1804AB820 (IPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetAppID(IShellFolder *psfAppInstance, wchar_t **ppszAppID)
{
  int FastPropertyStore; // ebx
  Microsoft::WRL::ComPtr<IPropertyStore> sppsAppInstance; // [rsp+48h] [rbp+10h] BYREF

  *ppszAppID = 0LL;
  sppsAppInstance.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsAppInstance);
  FastPropertyStore = _GetFastPropertyStore(psfAppInstance, &sppsAppInstance.ptr_);
  if ( FastPropertyStore >= 0 )
    FastPropertyStore = IPropertyStore_GetString(sppsAppInstance.ptr_, &PKEY_AppUserModel_ID, ppszAppID);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sppsAppInstance);
  return (unsigned int)FastPropertyStore;
}
