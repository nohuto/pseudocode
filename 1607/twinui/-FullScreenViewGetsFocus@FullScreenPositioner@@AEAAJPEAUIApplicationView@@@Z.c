/*
 * XREFs of ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180381528
 * Callers:
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180090BC0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180381AE0 (-HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShowFullScreenView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180381E30 (-ShowFullScreenView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180033F00 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18003FC94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F634 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x18012FD7C (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180381D70 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180382124 (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FullScreenPositioner::FullScreenViewGetsFocus(
        FullScreenPositioner *this,
        struct IApplicationView *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  ApplicationViewOperation *v6; // rsi
  volatile int *v7; // rdx
  int v8; // eax
  struct IApplicationView *v9; // rdx
  struct IApplicationViewTitlebarConfiguration **v10; // r9
  int v11; // eax
  struct IImmersiveMonitor *v12; // r8
  __int64 v13; // rcx
  ApplicationViewOperation *v14; // rdi
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  int v20; // eax
  bool v22[8]; // [rsp+20h] [rbp-40h] BYREF
  ApplicationViewOperation *v23; // [rsp+28h] [rbp-38h] BYREF
  void *v24; // [rsp+30h] [rbp-30h] BYREF
  ApplicationViewOperation *v25[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v26[16]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v25[1] = (ApplicationViewOperation *)-2LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 19) + 72LL))(*((_QWORD *)this + 19), v26);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29F,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(v25);
  v6 = v25[0];
  if ( !v25[0] )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A2,
      (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_24;
  }
  v24 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v24);
  v5 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v22 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((__int64 *)v22);
    LOBYTE(v9) = *((_BYTE *)this + 256);
    FullScreenPositionerHelpers::CreateTitlebarConfiguration(a2, v9, (bool)v22, v10);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)v6 + 16, *(__int64 *)v22);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=((__int64 *)v6 + 5, (__int64)v24);
    *((_DWORD *)v6 + 20) = 1;
    v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a2 + 296LL))(
            a2,
            v6);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AE,
        (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v11);
LABEL_22:
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((__int64 *)v22);
      goto LABEL_23;
    }
    if ( ApplicationViewHelpers::IsViewOnMonitor(a2, *((struct IApplicationView **)this + 19), v12) )
    {
      v13 = *((_QWORD *)this + 20);
      if ( v13 )
      {
        if ( !(unsigned int)SHIsSameObject_14(v13, a2) )
        {
          Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v23);
          v14 = v23;
          if ( !v23 )
          {
            v5 = -2147024882;
            v15 = 2147942414LL;
            v16 = 693LL;
            goto LABEL_16;
          }
          *((_DWORD *)v23 + 20) = 2;
          v17 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewOperation *))(**((_QWORD **)this + 20) + 296LL))(
                  *((_QWORD *)this + 20),
                  v14);
          v5 = v17;
          if ( v17 < 0 )
          {
            v15 = (unsigned int)v17;
            v16 = 695LL;
LABEL_16:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
              (const char *)v15);
            if ( v14 )
            {
              v23 = 0LL;
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                (__int64)v14,
                v19);
            }
            goto LABEL_22;
          }
          v23 = 0LL;
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v14,
            v18);
        }
      }
    }
    v20 = FullScreenPositioner::SetVisibleView(this, a2);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BA,
        (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v20);
    v5 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A5,
    (__int64)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v8);
LABEL_23:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v24);
LABEL_24:
  if ( v6 )
  {
    v25[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v6,
      v7);
  }
  return v5;
}
