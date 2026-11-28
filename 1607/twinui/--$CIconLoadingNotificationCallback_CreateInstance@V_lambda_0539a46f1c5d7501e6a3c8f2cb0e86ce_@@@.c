/*
 * XREFs of ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@YAJAEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@AEBU_GUID@@PEAPEAX@Z @ 0x180149AAC
 * Callers:
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149660 (-Release@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801496E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Micr.c)
 *     ??$Make@V?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@AEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@@12@AEBV_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@Z @ 0x180149CEC (--$Make@V-$CIconLoadingNotificationCallback@V_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_@@@@AEBV_l.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconLoadingNotificationCallback_CreateInstance<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>(
        __int64 a1,
        __int64 *a2,
        __int64 **a3)
{
  __int64 *v4; // rbx
  __int64 (__fastcall *v5)(__int64 *, __int64, __int64 **); // rax
  int Interface; // eax
  volatile int *v7; // rdx
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(__int64, volatile int *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CIconLoadingNotificationCallback<_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_>,_lambda_0539a46f1c5d7501e6a3c8f2cb0e86ce_ const &>(
    &v12,
    a1);
  v4 = v12;
  if ( v12 )
  {
    v5 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64 **))*v12;
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v12,
                    (__int64)&GUID_09bd08f6_5805_4a9c_b795_a08c46164aea,
                    a3);
    else
      Interface = v5(v12, (__int64)&GUID_09bd08f6_5805_4a9c_b795_a08c46164aea, a3);
    v8 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
        (const char *)(unsigned int)Interface);
    v9 = *(__int64 (__fastcall **)(__int64, volatile int *))(*v4 + 16);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v4,
        v7);
    else
      ((void (__fastcall *)(__int64 *))v9)(v4);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)0x8007000ELL);
  }
  return v8;
}
