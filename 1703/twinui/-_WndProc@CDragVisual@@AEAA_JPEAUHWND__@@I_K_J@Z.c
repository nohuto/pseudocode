/*
 * XREFs of ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494DE8
 * Callers:
 *     ?s_WndProc@CDragVisual@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180495450 (-s_WndProc@CDragVisual@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FBD18 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1800FC908 (-ScreenToClient@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x180491A04 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x1804932E4 (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 *     ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z @ 0x180493804 (-_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z.c)
 *     ?_OnCancelDrag@CDragVisual@@AEAAXXZ @ 0x1804939B4 (-_OnCancelDrag@CDragVisual@@AEAAXXZ.c)
 *     ?_OnCaptureChanged@CDragVisual@@AEAAXXZ @ 0x180493A30 (-_OnCaptureChanged@CDragVisual@@AEAAXXZ.c)
 *     ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493ACC (-_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z @ 0x180493BA4 (-_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z.c)
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z @ 0x180493C14 (-_OnKeyDown@CDragVisual@@AEAAX_K@Z.c)
 *     ?_OnLButtonDown@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493CA0 (-_OnLButtonDown@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493D44 (-_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493ECC (-_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z @ 0x180494090 (-_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z.c)
 *     ?_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x1804940D0 (-_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x1804941D4 (-_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_ShouldHandleInput@CDragVisual@@AEAA_NI@Z @ 0x1804945A8 (-_ShouldHandleInput@CDragVisual@@AEAA_NI@Z.c)
 *     ?_TrackMouseLeave@CDragVisual@@AEAAX_N@Z @ 0x180494618 (-_TrackMouseLeave@CDragVisual@@AEAAX_N@Z.c)
 *     ?s_IsPointerIdTouch@CDragVisual@@CA_NI@Z @ 0x18049541C (-s_IsPointerIdTouch@CDragVisual@@CA_NI@Z.c)
 *     ?CDragVisualAcc_CreateInstance@@YAJPEAUIDragVisual@@AEBU_GUID@@PEAPEAX@Z @ 0x180497E7C (-CDragVisualAcc_CreateInstance@@YAJPEAUIDragVisual@@AEBU_GUID@@PEAPEAX@Z.c)
 */

LONG_PTR __fastcall CDragVisual::_WndProc(
        CDragVisual *this,
        HWND__ *hwnd,
        unsigned int message,
        void *wParam,
        LPARAM lParam)
{
  UINT v7; // r12d
  HWND v8; // r13
  __int64 v9; // rbx
  bool v10; // si
  LONG_PTR v11; // r15
  Microsoft::WRL::ComPtr<IDragVisualAcc> *p_spAccessibleObject; // r12
  const _GUID *v13; // rdx
  bool v14; // zf
  IDragVisualHost *ptr; // rbx
  HRESULT SingleViewFromLayout; // eax
  unsigned int v17; // edx
  IDragVisualAcc *v18; // rcx
  HWND__ *v19; // rdx
  Geometry::CPoint *v20; // rax
  HWND__ *v21; // rdx
  Geometry::CPoint *v22; // rax
  HWND__ *v23; // rdx
  Geometry::CPoint *v24; // rax
  Microsoft::WRL::ComPtr<IAppLayout> spAppLayout; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spRawElementProvider; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppPositionerPriv> spAPPriv; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+80h] [rbp+40h] BYREF
  HWND__ *v31; // [rsp+88h] [rbp+48h]
  unsigned int v32; // [rsp+90h] [rbp+50h]

  v32 = message;
  v31 = hwnd;
  spView.ptr_ = (IApplicationView *)this;
  v7 = message;
  v8 = hwnd;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  if ( v7 <= 0x202 )
  {
    if ( v7 == 514 )
    {
      if ( CDragVisual::_ShouldHandleInput(this, 0x202u) )
      {
        LODWORD(spView.ptr_) = (__int16)lParam;
        HIDWORD(spView.ptr_) = SWORD1(lParam);
        CDragVisual::_OnLButtonUp(this, (tagPOINT)spView.ptr_);
        goto LABEL_82;
      }
      goto LABEL_81;
    }
    if ( v7 == 6 )
    {
      if ( !wParam && CDragVisual::_ShouldHandleInput(this, 6u) )
      {
        spView.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
        if ( IUnknown_QueryService(
               this->_spunkSite.ptr_,
               &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
               &GUID_84098f74_87a7_4582_b398_f6c3178e9dd6,
               (void **)&spView.ptr_) >= 0 )
          v9 = ((__int64 (__fastcall *)(IApplicationView *))spView.ptr_->InsertAfterWindow)(spView.ptr_);
        if ( lParam != v9 )
          PostMessageW(this->_hwnd, 0x401u, 0LL, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
      }
    }
    else
    {
      switch ( v7 )
      {
        case 0x10u:
          goto LABEL_82;
        case 0x14u:
          v11 = 1LL;
          goto LABEL_82;
        case 0x21u:
          v10 = this->_mode != 6;
          v11 = v10 ? 3 : 0;
          goto LABEL_80;
      }
      if ( v7 != 61 )
      {
        switch ( v7 )
        {
          case 0x47u:
            goto LABEL_82;
          case 0x100u:
            if ( CDragVisual::_ShouldHandleInput(this, 0x100u) )
            {
              CDragVisual::_OnKeyDown(this, (unsigned __int64)wParam);
              goto LABEL_82;
            }
            break;
          case 0x200u:
            if ( CDragVisual::_ShouldHandleInput(this, 0x200u) )
            {
              LODWORD(spView.ptr_) = (__int16)lParam;
              HIDWORD(spView.ptr_) = SWORD1(lParam);
              CDragVisual::_OnMouseMove(this, (tagPOINT)spView.ptr_);
              goto LABEL_82;
            }
            break;
          default:
            if ( v7 == 513 && CDragVisual::_ShouldHandleInput(this, 0x201u) )
            {
              LODWORD(spView.ptr_) = (__int16)lParam;
              HIDWORD(spView.ptr_) = SWORD1(lParam);
              CDragVisual::_OnLButtonDown(this, (tagPOINT)spView.ptr_);
              goto LABEL_82;
            }
            break;
        }
        goto LABEL_81;
      }
      if ( this->_fIsAccessible && lParam == -25 )
      {
        p_spAccessibleObject = &this->_spAccessibleObject;
        if ( this->_spAccessibleObject.ptr_ || !this->_spHost.ptr_ )
          goto LABEL_32;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAccessibleObject);
        if ( CDragVisualAcc_CreateInstance(
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisual,Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<ITempAppVisualHost,Microsoft::WRL::Details::Nil> > > >,1,0>,
               v13,
               (void **)&this->_spAccessibleObject.ptr_) < 0 )
        {
LABEL_31:
          v8 = v31;
LABEL_32:
          spRawElementProvider.ptr_ = 0LL;
          if ( p_spAccessibleObject->ptr_ )
          {
            Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spRawElementProvider);
            if ( ((__int64 (__fastcall *)(IDragVisualAcc *, GUID *, Microsoft::WRL::ComPtr<IRawElementProviderSimple> *))p_spAccessibleObject->ptr_->QueryInterface)(
                   p_spAccessibleObject->ptr_,
                   &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                   &spRawElementProvider) >= 0 )
            {
              v11 = UiaReturnRawElementProvider(this->_hwnd, (WPARAM)wParam, -25LL, spRawElementProvider.ptr_);
              v10 = 1;
            }
          }
          Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spRawElementProvider);
          v7 = v32;
LABEL_80:
          if ( v10 )
            goto LABEL_82;
          goto LABEL_81;
        }
        v14 = this->_mode == 6;
        spAppLayout.ptr_ = 0LL;
        spAPPriv.ptr_ = 0LL;
        spView.ptr_ = 0LL;
        if ( v14 )
        {
          ptr = this->_spHost.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayout);
          SingleViewFromLayout = ptr->GetLayout(ptr, &spAppLayout.ptr_);
          if ( SingleViewFromLayout >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
            SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(this->_spAppLayout.ptr_, &spView.ptr_);
            if ( SingleViewFromLayout >= 0 )
            {
              p_spAccessibleObject->ptr_->InitPlaceMode(p_spAccessibleObject->ptr_, spView.ptr_, spAppLayout.ptr_);
              goto LABEL_30;
            }
            v17 = 2279;
          }
          else
          {
            v17 = 2278;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v17,
            "shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
            SingleViewFromLayout);
        }
LABEL_30:
        this->ShowFocus(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisual,Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<ITempAppVisualHost,Microsoft::WRL::Details::Nil> > > >,1,0>);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAPPriv);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayout);
        goto LABEL_31;
      }
    }
    goto LABEL_81;
  }
  switch ( v7 )
  {
    case 0x215u:
      CDragVisual::_OnCaptureChanged(this);
      v10 = 1;
      goto LABEL_80;
    case 0x245u:
      if ( !CDragVisual::s_IsPointerIdTouch((unsigned __int16)wParam) )
        goto LABEL_81;
      if ( CDragVisual::_ShouldHandleInput(this, 0x245u) )
      {
        v23 = this->_hwnd;
        LODWORD(spView.ptr_) = (__int16)lParam;
        HIDWORD(spView.ptr_) = SWORD1(lParam);
        v24 = Geometry::CPoint::ScreenToClient((Geometry::CPoint *)&spAPPriv, v23, (const tagPOINT *)&spView);
        CDragVisual::_OnPointerUpdate(this, (unsigned __int16)wParam, v24->tagPOINT);
      }
      break;
    case 0x246u:
      if ( !CDragVisual::s_IsPointerIdTouch((unsigned __int16)wParam) )
        goto LABEL_81;
      if ( CDragVisual::_ShouldHandleInput(this, 0x246u) )
      {
        v21 = this->_hwnd;
        LODWORD(spView.ptr_) = (__int16)lParam;
        HIDWORD(spView.ptr_) = SWORD1(lParam);
        v22 = Geometry::CPoint::ScreenToClient((Geometry::CPoint *)&spAPPriv, v21, (const tagPOINT *)&spView);
        CDragVisual::_OnPointerDown(this, (unsigned __int16)wParam, v22->tagPOINT);
      }
      break;
    case 0x247u:
      if ( !CDragVisual::s_IsPointerIdTouch((unsigned __int16)wParam) )
        goto LABEL_81;
      if ( CDragVisual::_ShouldHandleInput(this, 0x247u) )
      {
        v19 = this->_hwnd;
        LODWORD(spView.ptr_) = (__int16)lParam;
        HIDWORD(spView.ptr_) = SWORD1(lParam);
        v20 = Geometry::CPoint::ScreenToClient((Geometry::CPoint *)&spAPPriv, v19, (const tagPOINT *)&spView);
        if ( (_WORD)wParam )
        {
          if ( (unsigned __int16)wParam == this->_pointerIdDown )
          {
            if ( this->_fDraggingTouch )
            {
              CDragVisual::_OnFinishDrag(this, (unsigned __int16)wParam, v20->tagPOINT);
              this->_fDraggingTouch = 0;
            }
            else
            {
              CDragVisual::_OnClick(this, v20->tagPOINT);
            }
            this->_pointerIdDown = 0;
          }
        }
      }
      break;
    case 0x24Cu:
      CDragVisual::_OnPointerCaptureChanged(this, (unsigned __int16)wParam);
      break;
    case 0x2A3u:
      if ( !CDragVisual::_ShouldHandleInput(this, 0x2A3u) )
      {
LABEL_81:
        v11 = DefWindowProcW(v8, v7, (WPARAM)wParam, lParam);
        break;
      }
      CDragVisual::_TrackMouseLeave(this, 0);
      if ( this->_hwnd != GetCapture() && !this->_pointerIdDown )
        CDragVisual::_ClearVisualFeedback(this);
      break;
    default:
      switch ( v7 )
      {
        case 0x327u:
          CDragVisual::_OnAppWindowSizeChanged(this, wParam);
          break;
        case 0x401u:
          CDragVisual::_OnCancelDrag(this);
          break;
        case 0x402u:
          v18 = this->_spAccessibleObject.ptr_;
          if ( v18 )
            v18->ShowFocus(v18);
          break;
      }
      goto LABEL_81;
  }
LABEL_82:
  if ( this )
    this->Release(this);
  return v11;
}
