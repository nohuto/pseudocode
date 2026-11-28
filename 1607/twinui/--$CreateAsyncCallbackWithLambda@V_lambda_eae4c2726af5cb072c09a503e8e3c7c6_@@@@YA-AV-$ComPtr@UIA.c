/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_eae4c2726af5cb072c09a503e8e3c7c6_@@@Z @ 0x1800079B0
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1800071A0 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800B56F8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Deta.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>(_QWORD *a1, _OWORD *a2)
{
  char *v4; // rdi
  char *v5; // rax
  char *v6; // rbx
  _QWORD *result; // rax

  v4 = 0LL;
  v5 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    v4 = v6;
    *(_QWORD *)v6 = &CAsyncCallbackWithLambda<_lambda_eae4c2726af5cb072c09a503e8e3c7c6_>::`vftable'{for `IAsyncCallback'};
    *((_QWORD *)v6 + 1) = &CAsyncCallbackWithLambda<_lambda_6e2109a3b2ac214934218b2498d416b7_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *(_OWORD *)(v6 + 40) = *a2;
  }
  result = a1;
  *a1 = v4;
  return result;
}
