/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x180247E34
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18024A290 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800F5590 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_e5575181439bb1ee68c2355887a77cb6__&___ptr64_int_&___ptr64_ @ 0x180247880 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **ppOffsetter,
        IUIAnimationVariableOffset **handler,
        CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> rgInitialValues_0,
        CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> *arg3)
{
  IDCompositionScaleTransform *ptr; // rsi
  int v9; // edi
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *v10; // rbx
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > > spHandler; // [rsp+38h] [rbp-10h] BYREF
  ISwitchThumbnailDeviceManager *arg1; // [rsp+50h] [rbp+8h] BYREF

  ptr = rgInitialValues_0.spBorderScaleTransform.ptr_;
  if ( rgInitialValues_0.spBorderScaleTransform.ptr_ )
    rgInitialValues_0.spBorderScaleTransform.ptr_->__vftable = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)rgInitialValues + 58) + 24LL))(
         *((_QWORD *)rgInitialValues + 58),
         ppVariable);
  if ( v9 >= 0 )
  {
    rgInitialValues_0.spBorderScaleTransform.ptr_ = (IDCompositionScaleTransform *)*((_QWORD *)rgInitialValues + 57);
    arg1 = (ISwitchThumbnailDeviceManager *)*((_QWORD *)rgInitialValues + 55);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_e5575181439bb1ee68c2355887a77cb6______ptr64_int_____ptr64_(
      &spHandler,
      (IDCompositionDesktopDevice **)&arg1,
      (const CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> **)&rgInitialValues_0,
      arg3);
    v10 = spHandler.ptr_;
    if ( spHandler.ptr_ )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize((__int64)spHandler.ptr_);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD, CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *))(*handler)->__vftable[5].SetOffsets)(
               *handler,
               v10);
        if ( v9 >= 0 )
        {
          v9 = v10->OnCurveChanged(v10, (IUIAnimationVariable2 *)*handler);
          if ( v9 >= 0 )
          {
            if ( ptr )
              v9 = v10->QueryInterface(v10, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086, (void **)&ptr->__vftable);
          }
        }
      }
      v10->Release(v10);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)arg3);
  return (unsigned int)v9;
}
