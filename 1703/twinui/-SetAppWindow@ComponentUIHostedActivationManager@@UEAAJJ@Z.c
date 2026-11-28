/*
 * XREFs of ?SetAppWindow@ComponentUIHostedActivationManager@@UEAAJJ@Z @ 0x18038D100
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C5A8 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedActivationManager::SetAppWindow(
        ComponentUIHostedActivationManager *this,
        int applicationWindowHandle)
{
  HWND__ *v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> bridgeWindow; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HWND__ *)applicationWindowHandle;
  bridgeWindow.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
         (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)&this->m_crossProcessSharedVisual,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> >)&bridgeWindow);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = bridgeWindow.ptr_->SetHostedWindow(bridgeWindow.ptr_, v2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 644;
  }
  else
  {
    v5 = 643;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bridgeWindow);
  return v4;
}
