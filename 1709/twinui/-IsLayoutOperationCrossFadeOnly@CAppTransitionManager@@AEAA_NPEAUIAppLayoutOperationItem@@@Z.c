/*
 * XREFs of ?IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x18018FC0C
 * Callers:
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018FF60 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAppTransitionManager::IsLayoutOperationCrossFadeOnly(
        CAppTransitionManager *this,
        IAppLayoutOperationItem *pAppLayoutOpItem)
{
  char v4; // di
  ITemporaryAppVisualArray *ptr; // rbx
  IAppLayoutOperationItem_vtbl *v6; // rax
  void (__fastcall *GetAppRectOld)(IAppLayoutOperationItem *, APP_LAYOUT_RECT_TYPE, tagRECT *); // rax
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempAppVisual; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rcIntersect; // [rsp+38h] [rbp-28h] BYREF
  Geometry::CRect rcTempAppVisualLayout; // [rsp+48h] [rbp-18h] BYREF

  v4 = 1;
  if ( !pAppLayoutOpItem->GetPresentedOld(pAppLayoutOpItem) )
    return 0;
  spTempAppVisual.ptr_ = 0LL;
  if ( !this->_spTempAppVisuals.ptr_ )
    goto LABEL_19;
  *(_QWORD *)&rcIntersect.left = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcIntersect);
  if ( pAppLayoutOpItem->GetView(pAppLayoutOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&rcIntersect) >= 0 )
  {
    ptr = this->_spTempAppVisuals.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
    ptr->GetItemForObject(
      ptr,
      *(IUnknown **)&rcIntersect.left,
      &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
      (void **)&spTempAppVisual.ptr_);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcIntersect);
  if ( !spTempAppVisual.ptr_ || spTempAppVisual.ptr_->GetVisualType(spTempAppVisual.ptr_) == TAVT_DROPFEEDBACK )
  {
LABEL_19:
    if ( pAppLayoutOpItem->GetPresentedNew(pAppLayoutOpItem) )
    {
      if ( spTempAppVisual.ptr_ )
        goto LABEL_14;
      v6 = pAppLayoutOpItem->__vftable;
      *(_QWORD *)&rcTempAppVisualLayout.left = 0LL;
      *(_QWORD *)&rcTempAppVisualLayout.right = 0LL;
      *(_QWORD *)&rcIntersect.left = 0LL;
      GetAppRectOld = v6->GetAppRectOld;
      *(_QWORD *)&rcIntersect.right = 0LL;
      GetAppRectOld(pAppLayoutOpItem, ALRT_LAYOUT, &rcTempAppVisualLayout);
      pAppLayoutOpItem->GetAppRectNew(pAppLayoutOpItem, ALRT_LAYOUT, &rcIntersect);
      if ( Geometry::operator==(&rcTempAppVisualLayout, &rcIntersect) )
        goto LABEL_14;
    }
    else if ( spTempAppVisual.ptr_ )
    {
      *(_QWORD *)&rcIntersect.left = 0LL;
      *(_QWORD *)&rcIntersect.right = 0LL;
      *(_QWORD *)&rcTempAppVisualLayout.left = 0LL;
      *(_QWORD *)&rcTempAppVisualLayout.right = 0LL;
      spTempAppVisual.ptr_->GetVisualRect(spTempAppVisual.ptr_, ALRT_LAYOUT, &rcTempAppVisualLayout);
      if ( !IntersectRect(&rcIntersect, &rcTempAppVisualLayout, &this->_animationPassState.rcWorkArea) )
        goto LABEL_14;
    }
  }
  v4 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
  return v4;
}
