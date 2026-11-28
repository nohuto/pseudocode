/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804912F8
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801A08F0 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1801A9200 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804911E4 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(HWND__ **phwnd)
{
  int CoreWindowForCurrentThread; // ebx
  const _GUID *v3; // rcx
  Microsoft::WRL::ComPtr<ICoreWindowInterop> spWindowInterop; // [rsp+40h] [rbp+10h] BYREF
  int v6; // [rsp+48h] [rbp+18h] BYREF

  *phwnd = 0LL;
  LODWORD(spWindowInterop.ptr_) = 0;
  RoGetDesignMode(&spWindowInterop);
  if ( !LODWORD(spWindowInterop.ptr_) || (v6 = 0, RoGetDesignModeV2(&v6), v6) )
  {
    spWindowInterop.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
    CoreWindowForCurrentThread = CallerIdentity::GetCoreWindowForCurrentThread(v3, (void **)&spWindowInterop.ptr_);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
  }
  else
  {
    spWindowInterop.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
    CoreWindowForCurrentThread = CoCreateInstance_0(
                                   &CLSID_ApplicationDesignModeSettings,
                                   0LL,
                                   3u,
                                   &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                                   (LPVOID *)&spWindowInterop.ptr_);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowInterop);
  return (unsigned int)CoreWindowForCurrentThread;
}
