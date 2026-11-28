/*
 * XREFs of ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x18000692C
 * Callers:
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x180006888 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VWinRTInAppBackHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B98 (-InternalRelease@-$ComPtr@VWinRTInAppBackHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x180007CE0 (--0WinRTInAppBackHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x180007D60 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
        WinRTInAppBackHandler **a1,
        struct IApplicationView **a2,
        struct IInAppBackHandlerNotifications **a3)
{
  WinRTInAppBackHandler *v6; // rax
  WinRTInAppBackHandler *v7; // rax
  struct IInAppBackHandlerNotifications *v8; // r8
  struct IApplicationView *v9; // rdx
  WinRTInAppBackHandler *v10; // rbx
  int v11; // edi
  WinRTInAppBackHandler *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (WinRTInAppBackHandler *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = WinRTInAppBackHandler::WinRTInAppBackHandler(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = WinRTInAppBackHandler::RuntimeClassInitialize(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(WinRTInAppBackHandler *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<WinRTInAppBackHandler>::InternalRelease(&v13);
  return (unsigned int)v11;
}
