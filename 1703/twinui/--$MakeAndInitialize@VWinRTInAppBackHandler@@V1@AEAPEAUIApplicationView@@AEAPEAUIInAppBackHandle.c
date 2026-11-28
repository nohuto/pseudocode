/*
 * XREFs of ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x18041E53C
 * Callers:
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041E300 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x18041E84C (--0WinRTInAppBackHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041EEA4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
        WinRTInAppBackHandler **ppvObject,
        IApplicationView **arg1,
        IInAppBackHandlerNotifications **arg2)
{
  WinRTInAppBackHandler *v6; // rax
  int v7; // edi
  IInAppBackHandlerNotifications *v8; // r8
  IApplicationView *v9; // rdx
  WinRTInAppBackHandler *v10; // rax
  WinRTInAppBackHandler *v11; // rbx
  Microsoft::WRL::ComPtr<WinRTInAppBackHandler> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (WinRTInAppBackHandler *)operator new(0x180uLL, &std::nothrow);
  if ( v6 )
  {
    WinRTInAppBackHandler::WinRTInAppBackHandler(v6);
    v8 = *arg2;
    v9 = *arg1;
    v11 = v10;
    object.ptr_ = v10;
    v7 = WinRTInAppBackHandler::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *ppvObject = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v7;
}
