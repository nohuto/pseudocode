/*
 * XREFs of ??$Make@V?$ObservablePropertyCallback@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@@AEAV_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@AEAPEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ObservablePropertyCallback@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@@@12@AEAV_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@AEAPEAX@Z @ 0x1804291E0
 * Callers:
 *     ??$AddListener@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@PEAX@Z @ 0x180429114 (--$AddListener@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@-$ObservableProperty@V-$NativeString.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180025A10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObservablePropertyCallback@@VNil@Det.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x180191F74 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<ObservablePropertyCallback<_lambda_f388ba99653cfb86d5d2a92c071f58bb_>,_lambda_f388ba99653cfb86d5d2a92c071f58bb_ &,void * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a3;
    v8 = lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(v10, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v6);
    *v6 = &ObservablePropertyCallback<_lambda_f388ba99653cfb86d5d2a92c071f58bb_>::`vftable';
    lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(v6 + 2, v8);
    v6[4] = v7;
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(v8);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
  }
  return a1;
}
