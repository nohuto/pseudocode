/*
 * XREFs of ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18024B664
 * Callers:
 *     ?WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z @ 0x18024B0E0 (-WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z.c)
 *     ?_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x18024B430 (-_AddVisuals@CAppLayoutThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6A2C (-CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThu.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180248DB4 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 *     ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x18024BC90 (-_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2.c)
 *     ?_ScaleSource@CAppLayoutThumbnail@@AEAAXAEBUCSize@Geometry@@AEBUCRect@3@PEAUtagRECT@@@Z @ 0x18024C334 (-_ScaleSource@CAppLayoutThumbnail@@AEAAXAEBUCSize@Geometry@@AEBUCRect@3@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CAppLayoutThumbnail::_CreateThumbnail(
        CAppLayoutThumbnail *this,
        const APP_LAYOUT_ENUM_ITEM *aleItem,
        const tagSIZE *size,
        IDCompThumbnail **ppThumbnail)
{
  APP_LAYOUT_ITEM_TYPE v8; // edi
  int v9; // ebx
  HWND WindowForView; // rax
  HWND__ *v11; // rdi
  CAppLayoutThumbnail *v12; // rcx
  HWND__ *hwndDest; // rax
  Geometry::CRect *p_rcWindowScaled; // rdx
  unsigned int v15; // r14d
  ISwitchThumbnailFactory *ptr; // rbx
  ISwitchThumbnailDeviceManager *v17; // rdi
  unsigned int Color; // eax
  Microsoft::WRL::ComPtr<IDCompThumbnail> spThumbnail; // [rsp+40h] [rbp-69h] BYREF
  Geometry::CSize sizeScaled; // [rsp+48h] [rbp-61h] BYREF
  DCompWindowThumbnailInfo info; // [rsp+50h] [rbp-59h]
  DCompWindowThumbnailInfo v23; // [rsp+70h] [rbp-39h] BYREF
  Geometry::CRect rcWindowScaled; // [rsp+90h] [rbp-19h] BYREF
  Geometry::CRect rcLayoutScaled; // [rsp+A0h] [rbp-9h] BYREF
  Geometry::CRect rcSource; // [rsp+B0h] [rbp+7h] BYREF

  v8 = aleItem->pLayoutItem->GetType(aleItem->pLayoutItem);
  rcLayoutScaled = 0LL;
  rcWindowScaled = 0LL;
  CAppLayoutThumbnail::_GetScaledRects(this, aleItem, size, &rcLayoutScaled, &rcWindowScaled);
  spThumbnail.ptr_ = 0LL;
  v9 = -2147467259;
  if ( v8 == ALIT_APP )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(aleItem->pView);
    v11 = WindowForView;
    if ( !WindowForView )
      goto LABEL_14;
    *(_QWORD *)&rcSource.left = 0LL;
    *(_QWORD *)&rcSource.right = 0LL;
    sizeScaled.cx = rcWindowScaled.right - rcWindowScaled.left;
    sizeScaled.cy = rcWindowScaled.bottom - rcWindowScaled.top;
    GetClientRect(WindowForView, &rcSource);
    CAppLayoutThumbnail::_ScaleSource(v12, &sizeScaled, &rcSource, &rcSource);
    hwndDest = this->_hwndDest;
    info.dwThumbnailFlags = 0;
    info.hwndDestination = hwndDest;
    info.hwndSource = v11;
    v23 = info;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnail);
    v9 = CDCompWindowThumbnail_CreateInstance(
           &v23,
           &sizeScaled,
           &rcSource,
           this,
           this->_spDeviceManager.ptr_,
           this->_spWindow.ptr_,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           (void **)&spThumbnail.ptr_);
    if ( v9 < 0 )
      goto LABEL_14;
    v9 = spThumbnail.ptr_->SetInterpolationMode(spThumbnail.ptr_, Telemetry);
    if ( v9 < 0 )
      goto LABEL_14;
    p_rcWindowScaled = &rcWindowScaled;
  }
  else
  {
    if ( v8 == ALIT_BUFFER )
    {
      v15 = 9;
    }
    else
    {
      if ( v8 != ALIT_GUTTER )
        goto LABEL_14;
      v15 = 409;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnail);
    ptr = this->_spWindow.ptr_;
    v17 = this->_spDeviceManager.ptr_;
    sizeScaled.cx = rcLayoutScaled.right - rcLayoutScaled.left;
    sizeScaled.cy = rcLayoutScaled.bottom - rcLayoutScaled.top;
    Color = CImmersiveColor::GetColor(v15);
    v9 = CSolidColorThumbnail_CreateInstance(
           Color,
           &sizeScaled,
           this,
           v17,
           ptr,
           &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&spThumbnail);
    if ( v9 < 0 )
      goto LABEL_14;
    p_rcWindowScaled = &rcLayoutScaled;
  }
  v9 = spThumbnail.ptr_->SetRect(spThumbnail.ptr_, p_rcWindowScaled, None, 0LL);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThumbnail);
    *ppThumbnail = spThumbnail.ptr_;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnail);
  return (unsigned int)v9;
}
