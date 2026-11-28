/*
 * XREFs of ??$Make@V?$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@AEAV_lambda_5464665cf186818e8ef685f1f658efac_@@AEAV_lambda_f07b073e10535e10007a5aaae1891d57_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_5464665cf186818e8ef685f1f658efac_@@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_5464665cf186818e8ef685f1f658efac_@@AEAV_lambda_f07b073e10535e10007a5aaae1891d57_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x1803DC90C
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbnailHelpers@@YAJV_lambda_f07b073e10535e10007a5aaae1891d57_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803DC864 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_f07b073e10535e10007a5aaae1891d57_@@@DCompThumbna.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800138A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_ @ 0x1803DCA74 (_lambda_f07b073e10535e10007a5aaae1891d57_--_lambda_f07b073e10535e10007a5aaae1891d57_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_5464665cf186818e8ef685f1f658efac_,_lambda_f07b073e10535e10007a5aaae1891d57_>,_lambda_5464665cf186818e8ef685f1f658efac_ &,_lambda_f07b073e10535e10007a5aaae1891d57_ &,IDCompBatchAnimationCallback * &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rsi

  *a1 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v9 = *a4;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v7);
    *v8 = &DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_5464665cf186818e8ef685f1f658efac_,_lambda_f07b073e10535e10007a5aaae1891d57_>::`vftable';
    lambda_f07b073e10535e10007a5aaae1891d57_::_lambda_f07b073e10535e10007a5aaae1891d57_(v8 + 3, a3);
    v8[4] = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v8;
  }
  return a1;
}
