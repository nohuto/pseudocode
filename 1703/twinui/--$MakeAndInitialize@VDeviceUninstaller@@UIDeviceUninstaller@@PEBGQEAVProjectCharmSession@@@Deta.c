/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PEBGQEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceUninstaller@@$$QEAPEBG$$QEBQEAVProjectCharmSession@@@Z @ 0x1804019A4
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180403050 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0DeviceUninstaller@@QEAA@XZ @ 0x180401B50 (--0DeviceUninstaller@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z @ 0x180404C8C (-RuntimeClassInitialize@DeviceUninstaller@@QEAAJPEBGPEAUIDeviceUninstallerListener@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession * const>(
        IDeviceUninstaller **ppvObject,
        const wchar_t **arg1,
        ProjectCharmSession *const *arg2)
{
  DeviceUninstaller *v6; // rbx
  DeviceUninstaller *v7; // rax
  int v8; // edi
  DeviceUninstaller *v9; // rax

  *ppvObject = 0LL;
  v6 = 0LL;
  v7 = (DeviceUninstaller *)operator new(0x88uLL, &std::nothrow);
  if ( v7 )
  {
    DeviceUninstaller::DeviceUninstaller(v7);
    v6 = v9;
    v8 = DeviceUninstaller::RuntimeClassInitialize(
           v9,
           *arg1,
           (IDeviceUninstallerListener *)((__int64)&(*arg2)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(*arg2 != 0LL)));
    if ( v8 >= 0 )
      v8 = v6->QueryInterface(v6, &GUID_419805e2_7a68_45fe_899f_a7c67b9f1337, (void **)ppvObject);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v8;
}
