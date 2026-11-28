/*
 * XREFs of ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x1804EBEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1802ED47C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x1804DE7E4 (-GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEBQEAVProjectCharmSession@@@Z @ 0x1804EA6E8 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Deta.c)
 */

__int64 __fastcall ProjectCharmSession::StartDeviceUninstall(ProjectCharmSession *this, const unsigned __int16 *a2)
{
  int DeviceContainerIDFromInterfaceID; // ebx
  unsigned __int16 *v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  struct IDeviceUninstallerListener *v9; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 *v10; // [rsp+68h] [rbp+28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  DeviceContainerIDFromInterfaceID = GetDeviceContainerIDFromInterfaceID(a2, &v6);
  if ( DeviceContainerIDFromInterfaceID >= 0 )
  {
    v10 = v6;
    v9 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
    DeviceContainerIDFromInterfaceID = Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession * const>(
                                         (_QWORD *)this + 24,
                                         (const unsigned __int16 **)&v10,
                                         &v9);
    if ( DeviceContainerIDFromInterfaceID >= 0 )
      DeviceContainerIDFromInterfaceID = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 32LL))(*((_QWORD *)this + 24));
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)DeviceContainerIDFromInterfaceID;
}
