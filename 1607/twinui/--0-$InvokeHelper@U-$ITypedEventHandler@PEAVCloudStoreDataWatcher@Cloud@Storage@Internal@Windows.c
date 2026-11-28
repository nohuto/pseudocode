/*
 * XREFs of ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Z @ 0x1803BDED4
 * Callers:
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@AEAV_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Z @ 0x1803ADB80 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@W.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_e507a00ecb27dddef30e05f0944927d4_::_lambda_e507a00ecb27dddef30e05f0944927d4_ @ 0x1803BDD4C (_lambda_e507a00ecb27dddef30e05f0944927d4_--_lambda_e507a00ecb27dddef30e05f0944927d4_.c)
 *     _lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_ @ 0x1803C0AD8 (_lambda_e507a00ecb27dddef30e05f0944927d4_--__lambda_e507a00ecb27dddef30e05f0944927d4_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,_lambda_e507a00ecb27dddef30e05f0944927d4_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,_lambda_e507a00ecb27dddef30e05f0944927d4_,2>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,_lambda_e507a00ecb27dddef30e05f0944927d4_,2>::`vftable';
  lambda_e507a00ecb27dddef30e05f0944927d4_::_lambda_e507a00ecb27dddef30e05f0944927d4_(a1 + 16, a2);
  lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_(a2);
  return a1;
}
