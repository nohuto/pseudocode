/*
 * XREFs of ?IsDesktopVisibleOnMonitor@DDAScreenCapture@@AEAAJPEA_N@Z @ 0x18037263C
 * Callers:
 *     ?IsScreenDRMProtected@DDAScreenCapture@@AEAAJPEA_N@Z @ 0x180372848 (-IsScreenDRMProtected@DDAScreenCapture@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DDAScreenCapture::IsDesktopVisibleOnMonitor(DDAScreenCapture *this, bool *isDesktopVisible)
{
  int Instance; // eax
  unsigned int v5; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v7; // eax
  IImmersiveMonitorManager *v8; // rbx
  HRESULT v9; // eax
  IServiceProvider *v10; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> desktopVisibility; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  int desktopVisible; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+88h] [rbp+38h] BYREF

  v17 = -2LL;
  immersiveShell.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShell.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    monitorManager.ptr_ = 0LL;
    ptr = immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
    v7 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&monitorManager.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x10Du,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v7);
LABEL_15:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
      goto LABEL_16;
    }
    monitor.ptr_ = 0LL;
    v8 = monitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v9 = v8->GetFromHandle(v8, this->m_targetMonitor, &monitor.ptr_);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x110u,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v9);
LABEL_14:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      goto LABEL_15;
    }
    desktopVisibility.ptr_ = 0LL;
    v10 = immersiveShell.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&desktopVisibility);
    v11 = v10->QueryService(
            v10,
            &IID_IImmersiveSystemMode,
            &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
            (void **)&desktopVisibility.ptr_);
    v5 = v11;
    if ( v11 >= 0 )
    {
      desktopVisible = 0;
      v11 = desktopVisibility.ptr_->IsDesktopVisible(desktopVisibility.ptr_, monitor.ptr_, &desktopVisible);
      v5 = v11;
      if ( v11 >= 0 )
      {
        *isDesktopVisible = desktopVisible != 0;
        v5 = 0;
        goto LABEL_13;
      }
      v12 = 277;
    }
    else
    {
      v12 = 275;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v11);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&desktopVisibility);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x108u,
    "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
    Instance);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
  return v5;
}
