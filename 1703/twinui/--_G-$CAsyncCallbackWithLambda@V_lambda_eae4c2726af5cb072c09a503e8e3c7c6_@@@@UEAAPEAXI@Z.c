/*
 * XREFs of ??_G?$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z @ 0x180027760
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800579D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAA@XZ @ 0x180072C40 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Deta.c)
 */

CAsyncCallbackWithLambda<<lambda_eae4c2726af5cb072c09a503e8e3c7c6> > *__fastcall CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::`scalar deleting destructor'(
        CAsyncCallbackWithLambda<<lambda_eae4c2726af5cb072c09a503e8e3c7c6> > *this,
        char a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
