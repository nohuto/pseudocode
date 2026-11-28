/*
 * XREFs of ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEAPEAV4@@Z @ 0x1803E9084
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803E9874 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AsyncCallResult@WinRTInAppBackHandler@@QEAA@XZ @ 0x1803E9280 (--0AsyncCallResult@WinRTInAppBackHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803E980C (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUII.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler *>(
        WinRTInAppBackHandler::AsyncCallResult **result,
        IApplicationView **<args_0>,
        IInAppBackHandlerNotifications **<args_1>)
{
  WinRTInAppBackHandler::AsyncCallResult *v6; // rax
  int v7; // ebx
  IInAppBackHandlerNotifications *v8; // r8
  IApplicationView *v9; // rdx
  WinRTInAppBackHandler::AsyncCallResult *v10; // rax
  WinRTInAppBackHandler::AsyncCallResult *v11; // rdi
  Microsoft::WRL::ComPtr<WinRTInAppBackHandler::AsyncCallResult> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (WinRTInAppBackHandler::AsyncCallResult *)operator new(0x50uLL, &std::nothrow);
  if ( v6 )
  {
    WinRTInAppBackHandler::AsyncCallResult::AsyncCallResult(v6);
    v8 = *<args_1>;
    v9 = *<args_0>;
    v11 = v10;
    object.ptr_ = v10;
    v7 = WinRTInAppBackHandler::AsyncCallResult::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v7 = 0;
      *result = v11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
