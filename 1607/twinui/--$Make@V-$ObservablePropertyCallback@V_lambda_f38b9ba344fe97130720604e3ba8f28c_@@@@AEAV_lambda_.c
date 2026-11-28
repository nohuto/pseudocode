/*
 * XREFs of ??$Make@V?$ObservablePropertyCallback@V_lambda_f38b9ba344fe97130720604e3ba8f28c_@@@@AEAV_lambda_f38b9ba344fe97130720604e3ba8f28c_@@AEAPEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ObservablePropertyCallback@V_lambda_f38b9ba344fe97130720604e3ba8f28c_@@@@@12@AEAV_lambda_f38b9ba344fe97130720604e3ba8f28c_@@AEAPEAX@Z @ 0x180025964
 * Callers:
 *     ??$AddListener@V_lambda_f38b9ba344fe97130720604e3ba8f28c_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_f38b9ba344fe97130720604e3ba8f28c_@@PEAX@Z @ 0x180025720 (--$AddListener@V_lambda_f38b9ba344fe97130720604e3ba8f28c_@@@-$ObservableProperty@V-$NativeString.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180025A10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@VNil@Det.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<ObservablePropertyCallback<_lambda_f38b9ba344fe97130720604e3ba8f28c_>,_lambda_f38b9ba344fe97130720604e3ba8f28c_ &,void * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a2;
    v10 = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    v8 = *a3;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v6);
    *v6 = &ObservablePropertyCallback<_lambda_f38b9ba344fe97130720604e3ba8f28c_>::`vftable';
    v6[2] = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v6 + 2);
    v6[3] = v8;
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v10);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
  }
  return a1;
}
