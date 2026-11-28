/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804C7B20
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801C2E38 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1801CB668 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C7A18 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(HWND__ **phwnd)
{
  int Instance_0; // ebx
  const _GUID *v3; // rcx
  int fDesignMode; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ICoreWindowInterop> spWindowInterop; // [rsp+48h] [rbp+18h] BYREF

  *phwnd = 0LL;
  fDesignMode = 0;
  RoGetDesignMode(&fDesignMode);
  spWindowInterop.ptr_ = 0LL;
  if ( fDesignMode )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
    Instance_0 = CoCreateInstance_0(
                   &CLSID_ApplicationDesignModeSettings,
                   0LL,
                   3u,
                   &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                   (LPVOID *)&spWindowInterop.ptr_);
    if ( Instance_0 >= 0 )
      Instance_0 = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
    Instance_0 = CallerIdentity::GetCoreWindowForCurrentThread(v3, (void **)&spWindowInterop.ptr_);
    if ( Instance_0 >= 0 )
      Instance_0 = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
  return (unsigned int)Instance_0;
}
