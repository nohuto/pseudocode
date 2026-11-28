/*
 * XREFs of ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@YAJAEBV_lambda_8cce02408d39d0bdefcc86d4d86af630_@@AEBU_GUID@@PEAPEAX@Z @ 0x180062078
 * Callers:
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ??0?$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@QEAA@AEBV_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@Z @ 0x180061F74 (--0-$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@QEAA@AEBV_la.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149660 (-Release@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801496E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconLoadingNotificationCallback_CreateInstance<_lambda_8cce02408d39d0bdefcc86d4d86af630_>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 (__fastcall *v8)(_QWORD *, GUID *, _QWORD *); // rax
  int Interface; // eax
  unsigned int v10; // edi
  void (__fastcall *v11)(_QWORD *); // rax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>(
               v6,
               a1),
        (v4 = v7) != 0LL) )
  {
    v8 = *(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v4,
                    &GUID_09bd08f6_5805_4a9c_b795_a08c46164aea,
                    a3);
    else
      Interface = v8(v4, &GUID_09bd08f6_5805_4a9c_b795_a08c46164aea, a3);
    v10 = Interface;
    if ( Interface >= 0 )
      goto LABEL_6;
    v13 = 86LL;
  }
  else
  {
    v10 = -2147024882;
    v13 = 85LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
    (const char *)v10,
    v14);
LABEL_6:
  if ( v4 )
  {
    v11 = *(void (__fastcall **)(_QWORD *))(*v4 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v11(v4);
  }
  return v10;
}
