/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAA@XZ @ 0x1800B57BC
 * Callers:
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z @ 0x180007720 (--_G-$CAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z @ 0x180007900 (--_G-$CAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_6e2109a3b2ac214934218b2498d416b7_@@@@UEAAPEAXI@Z @ 0x1800B56C0 (--_E-$CAsyncCallbackWithLambda@V_lambda_6e2109a3b2ac214934218b2498d416b7_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@@UEAAPEAXI@Z @ 0x1802A5320 (--_G-$CAsyncCallbackWithLambda@V_lambda_54ac9d587a7c1793639a2e20f13dcbfb_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAPEAXI@Z @ 0x180303040 (--_G-$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  *(_DWORD *)(a1 + 36) = -1073741823;
  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
