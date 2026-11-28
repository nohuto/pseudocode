/*
 * XREFs of CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x180247C44
 * Callers:
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x18024B55C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize @ 0x1800F5590 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_466f052378d1758faf07b0052541d127__&___ptr64_int_&___ptr64_ @ 0x180247760 (Microsoft--WRL--Details--Make_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f0.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___(
        long double *rgInitialValues,
        __int64 ppVariable,
        IUIAnimationVariable2 **handler,
        IUIAnimationVariableOffset **a4,
        ISwitchThumbnailDeviceManager *cDimensions,
        CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> *arg3)
{
  int v8; // edi
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > *ptr; // rbx
  Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > > spHandler; // [rsp+38h] [rbp-10h] BYREF
  IDCompositionDesktopDevice *arg2; // [rsp+50h] [rbp+8h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)rgInitialValues + 58) + 24LL))(
         *((_QWORD *)rgInitialValues + 58),
         ppVariable);
  if ( v8 >= 0 )
  {
    arg2 = (IDCompositionDesktopDevice *)*((_QWORD *)rgInitialValues + 57);
    cDimensions = (ISwitchThumbnailDeviceManager *)*((_QWORD *)rgInitialValues + 55);
    Microsoft::WRL::Details::Make_CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127____ISwitchThumbnailDeviceManager_____ptr64_IDCompositionDesktopDevice_____ptr64__lambda_466f052378d1758faf07b0052541d127______ptr64_int_____ptr64_(
      &spHandler,
      (IDCompositionDesktopDevice **)&cDimensions,
      (const CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> **)&arg2,
      arg3);
    ptr = spHandler.ptr_;
    if ( spHandler.ptr_ )
    {
      v8 = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::RuntimeClassInitialize((__int64)spHandler.ptr_);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD, CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_466f052378d1758faf07b0052541d127> > *))(*a4)->__vftable[5].SetOffsets)(
               *a4,
               ptr);
        if ( v8 >= 0 )
          v8 = ptr->OnCurveChanged(ptr, (IUIAnimationVariable2 *)*a4);
      }
      ptr->Release(ptr);
    }
    else
    {
      v8 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)arg3);
  return (unsigned int)v8;
}
