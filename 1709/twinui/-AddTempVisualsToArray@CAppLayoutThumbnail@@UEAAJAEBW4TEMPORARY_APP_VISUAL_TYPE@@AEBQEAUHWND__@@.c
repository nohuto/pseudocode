/*
 * XREFs of ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x18022B590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x18022EB5C (-_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2.c)
 *     ?CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@PEAPEAUITemporaryAppVisual@@@Z @ 0x1804ADC58 (-CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHW.c)
 */

__int64 __fastcall CAppLayoutThumbnail::AddTempVisualsToArray(
        CAppLayoutThumbnail *this,
        const TEMPORARY_APP_VISUAL_TYPE *type,
        HWND__ *const *hwnd,
        const tagRECT *rcOffset,
        ITemporaryAppVisualArray *pTempAppVisualArray)
{
  IDCompositionRotateTransform3D *ptr; // rbx
  int v10; // ebx
  __int64 v11; // rcx
  HWND__ *v12; // rax
  HWND__ *hwndDest; // rcx
  int top; // ecx
  int left; // eax
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempVisual; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+48h] [rbp-59h] BYREF
  double finalScaleValue; // [rsp+50h] [rbp-51h] BYREF
  HWND__ *hwndApp; // [rsp+58h] [rbp-49h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+60h] [rbp-41h] BYREF
  Geometry::CRect rcLayoutScaled; // [rsp+A0h] [rbp-1h] BYREF
  Geometry::CRect rcWindowScaled; // [rsp+B0h] [rbp+Fh] BYREF

  ptr = this->_spTiltTransform.ptr_;
  spEnum.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  v10 = ((__int64 (__fastcall *)(IDCompositionRotateTransform3D *, Microsoft::WRL::ComPtr<IAppLayoutItemEnum> *))ptr->SetCenterZ)(
          ptr,
          &spEnum);
  while ( v10 >= 0 )
  {
    if ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) < 0 )
      break;
    v11 = *((_QWORD *)&this->QueryInterface + aleItem.iItem);
    v12 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 192LL))(v11);
    hwndDest = this[-1]._hwndDest;
    hwndApp = v12;
    spTempVisual.ptr_ = (ITemporaryAppVisual *)this[-1]._spClippingVisual.ptr_;
    if ( (*(int (__fastcall **)(HWND__ *, double *))(*(_QWORD *)hwndDest + 64LL))(hwndDest, &finalScaleValue) >= 0 )
    {
      LODWORD(spTempVisual.ptr_) = (int)((double)SLODWORD(spTempVisual.ptr_) * finalScaleValue);
      HIDWORD(spTempVisual.ptr_) = (int)((double)SHIDWORD(spTempVisual.ptr_) * finalScaleValue);
    }
    rcLayoutScaled = 0LL;
    rcWindowScaled = 0LL;
    CAppLayoutThumbnail::_GetScaledRects(
      (CAppLayoutThumbnail *)((char *)this - 584),
      &aleItem,
      (const tagSIZE *)&spTempVisual,
      &rcLayoutScaled,
      &rcWindowScaled);
    top = rcOffset->top;
    left = rcOffset->left;
    rcWindowScaled.bottom += top;
    rcWindowScaled.top += top;
    rcLayoutScaled.bottom += top;
    rcLayoutScaled.top += top;
    rcWindowScaled.left += left;
    rcWindowScaled.right += left;
    rcLayoutScaled.left += left;
    rcLayoutScaled.right += left;
    spTempVisual.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
    v10 = CSimpleTempAppVisual_CreateInstance(
            &rcWindowScaled,
            &rcLayoutScaled,
            type,
            &hwndApp,
            hwnd,
            aleItem.pView,
            &spTempVisual.ptr_);
    if ( v10 >= 0 )
      v10 = pTempAppVisualArray->AddItem(pTempAppVisualArray, spTempVisual.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
  return (unsigned int)v10;
}
