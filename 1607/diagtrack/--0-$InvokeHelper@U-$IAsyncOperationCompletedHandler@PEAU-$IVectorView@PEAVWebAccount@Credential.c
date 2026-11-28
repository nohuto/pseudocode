/*
 * XREFs of ??0?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V_lambda_999bc4ca352aec359188fb10677834fa_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_999bc4ca352aec359188fb10677834fa_@@@Z @ 0x18011391C
 * Callers:
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V_lambda_999bc4ca352aec359188fb10677834fa_@@$01@Details@WRL@Microsoft@@AEAV_lambda_999bc4ca352aec359188fb10677834fa_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V_lambda_999bc4ca352aec359188fb10677834fa_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_999bc4ca352aec359188fb10677834fa_@@@Z @ 0x1801132FC (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVWebAccount@Cred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,_lambda_999bc4ca352aec359188fb10677834fa_,2>::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,_lambda_999bc4ca352aec359188fb10677834fa_,2>(
        __int64 a1,
        __int64 *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,_lambda_999bc4ca352aec359188fb10677834fa_,2>::`vftable';
  std::shared_ptr<long>::shared_ptr<long>((_QWORD *)(a1 + 16), a2);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
  return a1;
}
