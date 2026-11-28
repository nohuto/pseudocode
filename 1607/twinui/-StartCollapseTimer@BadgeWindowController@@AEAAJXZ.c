/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x180357978
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180356B90 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x180356D30 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WrapWithTask@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@Z @ 0x180355314 (--$WrapWithTask@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@SA.c)
 *     _lambda_dc16084dfc0062696b6514d2dd639d24_::__lambda_dc16084dfc0062696b6514d2dd639d24_ @ 0x18035541C (_lambda_dc16084dfc0062696b6514d2dd639d24_--__lambda_dc16084dfc0062696b6514d2dd639d24_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180357490 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@_ea_180357490.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180425330 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTime.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMessageProxyReconnectAdapter@@U?$InterfaceList@UIMessageProxyListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042580C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMessageProxyReconnectAdapter@@U-$InterfaceList.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  DWORD TickCount; // r14d
  __int64 *v5; // rax
  HRESULT v6; // ebx
  volatile int *v7; // rdx
  __int64 v9; // [rsp+38h] [rbp-29h] BYREF
  __int64 v10; // [rsp+40h] [rbp-21h] BYREF
  char *v11; // [rsp+48h] [rbp-19h] BYREF
  BadgeWindowController *v12; // [rsp+50h] [rbp-11h]
  BadgeWindowController *v13; // [rsp+58h] [rbp-9h] BYREF
  __int128 v14; // [rsp+60h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+78h] [rbp+17h] BYREF
  DWORD v17; // [rsp+80h] [rbp+1Fh]
  __int64 v18; // [rsp+88h] [rbp+27h]
  __int128 v19; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18 = -2LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v19);
  v10 = *((_QWORD *)this + 3);
  v2 = v10;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
  v12 = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMessageProxyReconnectAdapter,Microsoft::WRL::Details::InterfaceList<IMessageProxyListener,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
  v9 = *((_QWORD *)this + 4);
  v3 = v9;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  TickCount = GetTickCount();
  v13 = this;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
  v14 = v19;
  v15 = v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
  v16 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
  v17 = TickCount;
  LODWORD(v3) = *((_DWORD *)this + 16);
  v5 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_dc16084dfc0062696b6514d2dd639d24_ &>(
         (__int64 *)&v11,
         (__int64 *)&v13);
  v6 = Windows::Internal::ComTaskPool::RunTask(2u, 0x102u, v3, 0x1388u, *v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  if ( v6 >= 0 )
  {
    *((_DWORD *)this + 17) = TickCount;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x335,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v6);
  }
  lambda_dc16084dfc0062696b6514d2dd639d24_::__lambda_dc16084dfc0062696b6514d2dd639d24_((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
  v12 = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
    (__int64)this,
    v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v6;
}
