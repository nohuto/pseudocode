/*
 * XREFs of ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@AEBV_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@@12@AEBV_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@Z @ 0x1801719A0
 * Callers:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@Z @ 0x180171964 (--$CreateAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@YA-AV-$ComPtr@UIA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_e06f31f306e1f92e5da87b2d7004ab51_>,_lambda_e06f31f306e1f92e5da87b2d7004ab51_ const &>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rsi
  volatile int *v6; // rdx
  __int64 v7; // rcx
  LPUNKNOWN v8; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  __int64 v10; // rcx
  LPUNKNOWN ppunkMarshal; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    ppunkMarshal = 0LL;
    v4[1] = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v5 = v4 + 3;
    v4[3] = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v7 = *v5;
      if ( *v5 )
      {
        *v5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v4 + 3);
    }
    v8 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v8->Release)(v8);
    }
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IAsyncCallback'};
    v4[1] = &CAsyncCallbackWithLambda<_lambda_6e2109a3b2ac214934218b2498d416b7_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *((_DWORD *)v4 + 9) = 1;
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    *v4 = &CAsyncCallbackWithLambda<_lambda_e06f31f306e1f92e5da87b2d7004ab51_>::`vftable'{for `IAsyncCallback'};
    v4[1] = &CAsyncCallbackWithLambda<_lambda_6e2109a3b2ac214934218b2498d416b7_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v10 = *a2;
    v4[5] = *a2;
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v10);
    v4[6] = a2[1];
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
