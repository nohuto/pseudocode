/*
 * XREFs of ?v_SetDesiredNavigationLevel@UAPViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180126A50
 * Callers:
 *     ?PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ @ 0x18011E768 (-PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ.c)
 * Callees:
 *     ??$WrapWithTask@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@Z @ 0x1800266D8 (--$WrapWithTask@V_lambda_c47ade1f6da9dc242cf84ea1f712acdf_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalAddRef@?$ComPtr@VUAPViewWrapper@@@WRL@Microsoft@@IEBAXXZ @ 0x180026A64 (-InternalAddRef@-$ComPtr@VUAPViewWrapper@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UIUAPViewWrapper@@U?$InterfaceList@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009CD70 (-Release@-$RuntimeClass@U-$InterfaceList@VViewWrapperBase@@U-$InterfaceList@UIUAPViewWrapper@@U-.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011C370 (-NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall UAPViewWrapper::v_SetDesiredNavigationLevel(__int64 a1, unsigned int a2)
{
  const WCHAR *StringRawBuffer; // rsi
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rdx
  void (__fastcall *v8)(__int64, __int64, __int64); // rax
  __int64 v9; // rbx
  __int64 v10; // r10
  __int64 *v11; // rax
  volatile int *v12; // rdx
  signed __int64 *v13; // rcx
  TraceLoggingHProvider v14; // r10
  __int64 v15; // [rsp+38h] [rbp-59h] BYREF
  __int64 v16; // [rsp+40h] [rbp-51h] BYREF
  __int64 v17[6]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v18[32]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v19[16]; // [rsp+98h] [rbp+7h] BYREF
  __int64 *v20; // [rsp+A8h] [rbp+17h]
  int v21; // [rsp+B0h] [rbp+1Fh]
  int v22; // [rsp+B4h] [rbp+23h]
  __int64 *v23; // [rsp+B8h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+2Fh]
  int v25; // [rsp+C4h] [rbp+33h]

  v17[4] = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 120), 0LL);
  v5 = *((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u
    && (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v5 + 24) & 0x200000000000LL) == *(_QWORD *)(v5 + 24) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, StringRawBuffer);
    LODWORD(v16) = *(_DWORD *)(a1 + 116);
    v20 = &v16;
    v21 = 4;
    v22 = 0;
    LODWORD(v15) = 1;
    v23 = &v15;
    v24 = 4;
    v25 = 0;
    TlgWrite(v14, &unk_1806A005E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v18);
  }
  *(_DWORD *)(a1 + 408) = a2;
  if ( a2 || (int)CoreIsWindowServiceSupported(*(_QWORD *)(a1 + 216), &IID_IHostedViewDeferClose) < 0 )
  {
    if ( a2 != *(_DWORD *)(a1 + 236) )
    {
      *(_DWORD *)(a1 + 236) = a2;
      if ( !*(_DWORD *)(a1 + 240) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 424LL);
        v7 = *(unsigned int *)(a1 + 116);
        v8 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 32LL);
        if ( v8 == ViewManagerBridge::NavigateView )
          ViewManagerBridge::NavigateView(v6, v7, a2);
        else
          v8(v6, v7, a2);
      }
    }
  }
  else
  {
    ViewWrapperBase::NavigateInternal(a1, 3u);
    v15 = a1 - 8;
    Microsoft::WRL::ComPtr<UAPViewWrapper>::InternalAddRef(&v15);
    v9 = *(_QWORD *)(a1 + 216);
    WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 120), 0LL);
    v17[0] = a1 - 8;
    Microsoft::WRL::ComPtr<UAPViewWrapper>::InternalAddRef(v17);
    v17[1] = a1 - 8;
    v17[2] = v9;
    v17[3] = v10;
    LODWORD(v9) = *(_DWORD *)(a1 + 152);
    v11 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c47ade1f6da9dc242cf84ea1f712acdf_>(&v16);
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, v9, 0, *v11, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
    v13 = (signed __int64 *)v17[0];
    if ( v17[0] )
    {
      v17[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewWrapperBase,Microsoft::WRL::Details::InterfaceList<IUAPViewWrapper,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        v13,
        v12);
    }
    if ( a1 != 8 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewWrapperBase,Microsoft::WRL::Details::InterfaceList<IUAPViewWrapper,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
        (signed __int64 *)(a1 - 8),
        v12);
    }
  }
}
