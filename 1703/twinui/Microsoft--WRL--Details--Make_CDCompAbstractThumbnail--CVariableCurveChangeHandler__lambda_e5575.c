/*
 * XREFs of Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_e5575181439bb1ee68c2355887a77cb6__&___ptr64_int_&___ptr64_ @ 0x180247880
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x180247E34 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x180248124 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_180248124.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > > *__fastcall Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_e5575181439bb1ee68c2355887a77cb6______ptr64_int_____ptr64_(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > > *result,
        IDCompositionDesktopDevice **arg1,
        const CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> **arg2,
        CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> *arg3)
{
  int v6; // edi
  ISwitchThumbnailDeviceManager *v8; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *v9; // rax
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *v10; // rdi

  result->ptr_ = 0LL;
  v6 = (int)arg3;
  v8 = (ISwitchThumbnailDeviceManager *)operator new(0x40uLL, &std::nothrow);
  if ( v8 )
  {
    CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___(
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
