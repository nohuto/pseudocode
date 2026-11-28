/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_42a319d466c03f646eff84ae9c7edd7a__&___ptr64_int_&___ptr64_ @ 0x1800F5400
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800E209C (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 * Callees:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800F567C (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > > *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_42a319d466c03f646eff84ae9c7edd7a______ptr64_int_____ptr64_(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > > *result,
        IDCompositionDesktopDevice **arg1,
        const CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a> **arg2,
        CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a> *arg3)
{
  int v6; // edi
  ISwitchThumbnailDeviceManager *v8; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > *v9; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_42a319d466c03f646eff84ae9c7edd7a> > *v10; // rdi

  result->ptr_ = 0LL;
  v6 = (int)arg3;
  v8 = (ISwitchThumbnailDeviceManager *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___(
      v8,
      *arg1,
      *arg2,
      v6);
    v10 = v9;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v10;
  }
  return result;
}
