/*
 * XREFs of _lambda_5ac42e17d14b71c9988b89e0b4b2a3d4_::operator() @ 0x180289CE0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ac42e17d14b71c9988b89e0b4b2a3d4___::Run @ 0x18028A520 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5ac42e17d14b71c9988b89e0b4b2a3d4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801FD630 (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall lambda_5ac42e17d14b71c9988b89e0b4b2a3d4_::operator()(int *a1)
{
  int v1; // ebx
  GUID *v3; // rcx
  int Instance; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IActionSpaceFlow> actionSpaceFlow; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDevicesFlow> devicesFlow; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  actionSpaceFlow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionSpaceFlow);
  v3 = &CLSID_ShareFlow;
  if ( v1 != 1 )
    v3 = &CLSID_DevicesFlow;
  Instance = CoCreateInstance(v3, 0LL, 5u, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, (LPVOID *)&actionSpaceFlow.ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 732;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Instance);
    goto LABEL_16;
  }
  if ( *a1 != 8 )
    goto LABEL_12;
  devicesFlow.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
         &actionSpaceFlow,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlow> >)&devicesFlow);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = devicesFlow.ptr_->SetDevicesFlowFlags(devicesFlow.ptr_, DFF_PROJECT);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 739;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&devicesFlow);
LABEL_12:
    Instance = actionSpaceFlow.ptr_->StartFlow(
                 actionSpaceFlow.ptr_,
                 (IImmersiveMonitor *)*((_QWORD *)a1 + 2),
                 (HWND__ *)*((_QWORD *)a1 + 1));
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_16;
    }
    v6 = 742;
    goto LABEL_14;
  }
  v8 = 738;
LABEL_10:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&devicesFlow);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&actionSpaceFlow);
  return v5;
}
