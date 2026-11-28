/*
 * XREFs of ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x180404C8C
 * Callers:
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEBQEAVProjectCharmSession@@@Z @ 0x1804019A4 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Deta.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180237144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall DeviceUninstaller::RuntimeClassInitialize(
        DeviceUninstaller *this,
        const wchar_t *pszDeviceContainerID,
        IAppLayoutItem *pListener)
{
  int v5; // esi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         &this->_strDeviceContainerID,
         pszDeviceContainerID,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 && (IAppLayoutItem *)this->_spListener.ptr_ != pListener )
  {
    v7.ptr_ = pListener;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
    v7.ptr_ = (IAppLayoutItem *)this->_spListener.ptr_;
    this->_spListener.ptr_ = (IDeviceUninstallerListener *)pListener;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v7);
  }
  return (unsigned int)v5;
}
