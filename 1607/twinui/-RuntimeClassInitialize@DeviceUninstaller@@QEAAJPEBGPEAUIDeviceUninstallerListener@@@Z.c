/*
 * XREFs of ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x1804EDB34
 * Callers:
 *     ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEBQEAVProjectCharmSession@@@Z @ 0x1804EA6E8 (--$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Deta.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180333DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall DeviceUninstaller::RuntimeClassInitialize(
        DeviceUninstaller *this,
        char *a2,
        struct IDeviceUninstallerListener *a3)
{
  int v5; // esi
  struct IDeviceUninstallerListener *v7; // [rsp+30h] [rbp+8h] BYREF

  v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 80,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 && *((struct IDeviceUninstallerListener **)this + 13) != a3 )
  {
    v7 = a3;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v7);
    v7 = (struct IDeviceUninstallerListener *)*((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v5;
}
