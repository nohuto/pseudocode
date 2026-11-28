/*
 * XREFs of _lambda_3415dc4e3a0934967d214041a9a66155_::operator() @ 0x1801FE064
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0691c7743c36b2566af4a70d9111c2c6___::Run @ 0x1801FF2F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0691c7743c36b2566af4a70d9111c2c6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801FD630 (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall lambda_3415dc4e3a0934967d214041a9a66155_::operator()(
        IUnknown *hwndApp,
        HWND__ *pMonitor,
        HWND__ *punkSite,
        IImmersiveMonitor *a4)
{
  int Instance; // eax
  unsigned int v7; // ebx
  IDevicesFlow *ptr; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IActionSpaceFlow> spasf; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IDevicesFlow> spDevicesFlow; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int cbData; // [rsp+70h] [rbp+20h] BYREF
  int v19; // [rsp+74h] [rbp+24h]
  unsigned int dwEnabled; // [rsp+78h] [rbp+28h] BYREF
  int v21; // [rsp+7Ch] [rbp+2Ch]

  v21 = HIDWORD(pMonitor);
  v19 = HIDWORD(hwndApp);
  dwEnabled = 1;
  cbData = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Print",
    L"EnableModernPrintDialog",
    0x10u,
    0LL,
    &dwEnabled,
    &cbData);
  if ( dwEnabled )
  {
    spDevicesFlow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevicesFlow);
    Instance = CoCreateInstance(
                 &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                 0LL,
                 4u,
                 &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                 (LPVOID *)&spDevicesFlow.ptr_);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      spasf.ptr_ = 0LL;
      ptr = spDevicesFlow.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
      v9 = ((__int64 (__fastcall *)(IDevicesFlow *, GUID *, GUID *, Microsoft::WRL::ComPtr<IActionSpaceFlow> *))ptr->__vftable[1].AddRef)(
             ptr,
             &IID_IPrintFlowBroker,
             &GUID_db3a076b_8419_4719_9904_a0c0fdf2ee3f,
             &spasf);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(IActionSpaceFlow *, HWND__ *))spasf.ptr_->StartFlow)(spasf.ptr_, punkSite);
        v7 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB7u,
            "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            v10);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xB7u,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB7u,
        "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevicesFlow);
  }
  else
  {
    spasf.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
    v11 = CoCreateInstance(
            &CLSID_DevicesFlow,
            0LL,
            5u,
            &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
            (LPVOID *)&spasf.ptr_);
    v7 = v11;
    if ( v11 >= 0 )
    {
      spDevicesFlow.ptr_ = 0LL;
      v12 = Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
              &spasf,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlow> >)&spDevicesFlow);
      v7 = v12;
      if ( v12 >= 0
        && (v12 = spDevicesFlow.ptr_->SetDevicesFlowFlags(spDevicesFlow.ptr_, DFF_PRINT), v7 = v12, v12 >= 0) )
      {
        v13 = spasf.ptr_->StartFlow(spasf.ptr_, a4, punkSite);
        v7 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB7u,
            "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            v13);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xB7u,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDevicesFlow);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB7u,
        "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spasf);
  }
  return v7;
}
