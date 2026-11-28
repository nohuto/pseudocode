/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180252F48
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180088944 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008A98C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180252644 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int pointerId, tagPOINT ptLocation)
{
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_spTouchInvoker; // rsi
  HWND__ *hwnd; // rcx
  bool IsTabletMode; // al
  int v8; // ecx
  Microsoft::WRL::ComPtr<IDCompositionVisual> v9; // rcx
  IEdgeUiInputCallback *ptr; // rbx
  HWND__ *v11; // rcx
  IEdgeUiTouchInvocation *v12; // rcx
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT ptScreen; // [rsp+38h] [rbp-18h] BYREF
  tagPOINT ptScreenSt; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> fSwipeCancelled; // [rsp+80h] [rbp+30h] BYREF
  tagPOINT v17; // [rsp+90h] [rbp+40h]
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> spExtendedInvoker; // [rsp+98h] [rbp+48h] BYREF

  v17 = ptLocation;
  if ( this->_fDraggingTouch )
  {
    p_spTouchInvoker = (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spTouchInvoker;
    if ( this->_spTouchInvoker.ptr_ )
    {
      hwnd = this->_hwnd;
      ptScreen = ptLocation;
      ClientToScreen(hwnd, &ptScreen);
      if ( !this->_fDraggingExtended && CEdgeUiInput::_IsTopEdge(this) )
      {
        IsTabletMode = TabletModeHelpers::IsTabletMode();
        v8 = v17.y - this->_ptDragStart.y;
        if ( (IsTabletMode || !this->_fFullScreenMode) && v8 > 0 && v8 > (signed int)this->_nDragDownDistance )
        {
          v9.ptr_ = p_spTouchInvoker->ptr_;
          this->_fDraggingExtended = 1;
          ((void (__fastcall *)(Microsoft::WRL::ComPtr<IDCompositionVisual>))v9.ptr_->SetTransform)(v9);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Cancel);
          if ( this->_spSecondaryTouchInvoker.ptr_ )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSecondaryTouchInvoker);
          spCallback.ptr_ = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      &this->_spunkSite,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
          {
            spExtendedInvoker.ptr_ = 0LL;
            LODWORD(fSwipeCancelled.ptr_) = 0;
            ptr = spCallback.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtendedInvoker);
            if ( ptr->TouchExtendedSwipeStart(
                   ptr,
                   &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>,
                   &spExtendedInvoker.ptr_,
                   (int *)&fSwipeCancelled) >= 0 )
            {
              Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
                p_spTouchInvoker,
                (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spExtendedInvoker);
              v11 = this->_hwnd;
              ptScreenSt = this->_ptDragStart;
              ClientToScreen(v11, &ptScreenSt);
              if ( ((unsigned int (__fastcall *)(IDCompositionVisual *, tagPOINT, _QWORD, tagPOINT))p_spTouchInvoker->ptr_->SetOffsetX)(
                     p_spTouchInvoker->ptr_,
                     ptScreenSt,
                     pointerId,
                     ptScreen)
                || LODWORD(fSwipeCancelled.ptr_) )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                spCallback.ptr_->TouchSwipeEnd(
                  spCallback.ptr_,
                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtendedInvoker);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
        }
      }
      if ( p_spTouchInvoker->ptr_ )
      {
        if ( ((unsigned int (__fastcall *)(IDCompositionVisual *, _QWORD, tagPOINT))p_spTouchInvoker->ptr_->SetOffsetY)(
               p_spTouchInvoker->ptr_,
               pointerId,
               ptScreen)
          || (v12 = this->_spSecondaryTouchInvoker.ptr_) != 0LL && v12->ContinueSwipe(v12, pointerId, ptScreen) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          fSwipeCancelled.ptr_ = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      &this->_spunkSite,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&fSwipeCancelled) >= 0 )
            ((void (__fastcall *)(ITaskService *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *))fSwipeCancelled.ptr_->Invoke)(
              fSwipeCancelled.ptr_,
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fSwipeCancelled);
        }
      }
    }
  }
}
