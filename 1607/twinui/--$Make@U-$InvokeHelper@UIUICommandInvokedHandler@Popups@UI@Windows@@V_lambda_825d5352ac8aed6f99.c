/*
 * XREFs of ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_825d5352ac8aed6f999ba83f0574f943_@@$00@Details@WRL@Microsoft@@AEAV_lambda_825d5352ac8aed6f999ba83f0574f943_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_825d5352ac8aed6f999ba83f0574f943_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_825d5352ac8aed6f999ba83f0574f943_@@@Z @ 0x18028B044
 * Callers:
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_825d5352ac8aed6f999ba83f0574f943_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_825d5352ac8aed6f999ba83f0574f943_@@@Z @ 0x18028AE6C (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_825d5352ac8aed6f999ba83f0574f9.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_a72709c8d9e32be38d2b06406d43c41a_::_lambda_a72709c8d9e32be38d2b06406d43c41a_ @ 0x18028B16C (_lambda_a72709c8d9e32be38d2b06406d43c41a_--_lambda_a72709c8d9e32be38d2b06406d43c41a_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x18028B1B0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Wi.c)
 *     _lambda_a72709c8d9e32be38d2b06406d43c41a_::__lambda_a72709c8d9e32be38d2b06406d43c41a_ @ 0x18028B1F4 (_lambda_a72709c8d9e32be38d2b06406d43c41a_--__lambda_a72709c8d9e32be38d2b06406d43c41a_.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_825d5352ac8aed6f999ba83f0574f943_,1>,_lambda_825d5352ac8aed6f999ba83f0574f943_ &>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  volatile int *v6; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = lambda_a72709c8d9e32be38d2b06406d43c41a_::_lambda_a72709c8d9e32be38d2b06406d43c41a_(v8, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_825d5352ac8aed6f999ba83f0574f943_,1>::`vftable';
    lambda_a72709c8d9e32be38d2b06406d43c41a_::_lambda_a72709c8d9e32be38d2b06406d43c41a_(v4 + 2, v5);
    lambda_a72709c8d9e32be38d2b06406d43c41a_::__lambda_a72709c8d9e32be38d2b06406d43c41a_(v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
