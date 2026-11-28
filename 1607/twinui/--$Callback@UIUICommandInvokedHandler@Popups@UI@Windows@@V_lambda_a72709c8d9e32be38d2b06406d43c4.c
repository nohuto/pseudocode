/*
 * XREFs of ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d2b06406d43c41a_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_a72709c8d9e32be38d2b06406d43c41a_@@@Z @ 0x18028AEC4
 * Callers:
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18028B86C (-_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d2b06406d43c41a_@@$00@Details@WRL@Microsoft@@AEAV_lambda_a72709c8d9e32be38d2b06406d43c41a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d2b06406d43c41a_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_a72709c8d9e32be38d2b06406d43c41a_@@@Z @ 0x18028B0D8 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_a72709c8d9e32be38d.c)
 *     _lambda_a72709c8d9e32be38d2b06406d43c41a_::__lambda_a72709c8d9e32be38d2b06406d43c41a_ @ 0x18028B1F4 (_lambda_a72709c8d9e32be38d2b06406d43c41a_--__lambda_a72709c8d9e32be38d2b06406d43c41a_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_a72709c8d9e32be38d2b06406d43c41a_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_a72709c8d9e32be38d2b06406d43c41a_,1>,_lambda_a72709c8d9e32be38d2b06406d43c41a_ &>(&v9);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  *a1 = v6;
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  lambda_a72709c8d9e32be38d2b06406d43c41a_::__lambda_a72709c8d9e32be38d2b06406d43c41a_(a2);
  return a1;
}
