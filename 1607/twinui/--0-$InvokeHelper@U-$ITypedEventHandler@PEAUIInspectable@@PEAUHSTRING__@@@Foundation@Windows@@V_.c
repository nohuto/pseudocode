/*
 * XREFs of ??0?$InvokeHelper@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_908a857429cd8b0c84eb348ce3ee70da_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_908a857429cd8b0c84eb348ce3ee70da_@@@Z @ 0x18050F618
 * Callers:
 *     _lambda_a3591665a52ded712d1c3a2203e5d967_::operator() @ 0x18050F960 (_lambda_a3591665a52ded712d1c3a2203e5d967_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_908a857429cd8b0c84eb348ce3ee70da_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_908a857429cd8b0c84eb348ce3ee70da_,2>(
        __int64 a1,
        int a2)
{
  int v4; // [rsp+38h] [rbp+10h]

  v4 = a2;
  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    a2 = v4;
  }
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_908a857429cd8b0c84eb348ce3ee70da_,2>::`vftable';
  return a1;
}
