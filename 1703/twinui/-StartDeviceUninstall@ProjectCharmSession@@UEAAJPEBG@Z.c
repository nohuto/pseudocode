/*
 * XREFs of ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180403050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1803F62CC (-GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEBQEAVProjectCharmSession@@@Z @ 0x1804019A4 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Deta.c)
 */

__int64 __fastcall ProjectCharmSession::StartDeviceUninstall(
        ProjectCharmSession *this,
        const wchar_t *pszDeviceInterfaceID)
{
  int DeviceContainerIDFromInterfaceID; // ebx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceContainerID; // [rsp+20h] [rbp-20h] BYREF
  ProjectCharmSession *arg2; // [rsp+60h] [rbp+20h] BYREF
  wchar_t *arg1; // [rsp+68h] [rbp+28h] BYREF

  memset(&strDeviceContainerID, 0, sizeof(strDeviceContainerID));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceContainerID);
  strDeviceContainerID._cchStringData = -1LL;
  strDeviceContainerID._cchStringDataCapacity = -1LL;
  DeviceContainerIDFromInterfaceID = GetDeviceContainerIDFromInterfaceID(
                                       pszDeviceInterfaceID,
                                       &strDeviceContainerID._pszStringData);
  if ( DeviceContainerIDFromInterfaceID >= 0 )
  {
    arg1 = strDeviceContainerID._pszStringData;
    arg2 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDeviceUninstaller);
    DeviceContainerIDFromInterfaceID = Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession * const>(
                                         &this->_spDeviceUninstaller.ptr_,
                                         (const wchar_t **)&arg1,
                                         &arg2);
    if ( DeviceContainerIDFromInterfaceID >= 0 )
      DeviceContainerIDFromInterfaceID = this->_spDeviceUninstaller.ptr_->StartUninstall(this->_spDeviceUninstaller.ptr_);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceContainerID);
  return (unsigned int)DeviceContainerIDFromInterfaceID;
}
