/*
 * XREFs of ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x180252C30
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008A98C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180185B8C (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180252644 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerDown(
        CEdgeUiInput *this,
        unsigned int pointerId,
        tagPOINT ptLocation,
        bool fFromHint)
{
  IEdgeUiInputCallback *ptr; // rdi
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> *p_spTouchInvoker; // r12
  _BOOL8 v10; // r8
  HWND__ *hwnd; // rcx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> spSecondaryTouchInvoker; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT ptScreen; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiSecondaryTouchInvocation> spSecondaryInvoker; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+58h] [rbp-8h] BYREF
  bool fShowingHint; // [rsp+90h] [rbp+30h] BYREF

  if ( !*(_WORD *)&this->_fDraggingMouse )
  {
    this->_fDraggingTouch = 1;
    this->_ptDragStart = ptLocation;
    spCallback.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                &this->_spunkSite,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
    {
      spSecondaryTouchInvoker.ptr_ = 0LL;
      ptr = spCallback.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSecondaryTouchInvoker);
      p_spTouchInvoker = &this->_spTouchInvoker;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTouchInvoker);
      LOBYTE(v10) = fFromHint;
      if ( ptr->TouchSwipeStart(
             ptr,
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>,
             v10,
             ptLocation,
             &fShowingHint,
             &this->_spTouchInvoker.ptr_,
             &spSecondaryTouchInvoker.ptr_) < 0
        || fShowingHint )
      {
        this->_fMouseHintActive = 0;
        CEdgeUiInput::_CancelTouchDrag(this);
      }
      else
      {
        if ( fFromHint )
        {
          this->_fMouseHintActive = 0;
          this->_fTurnOffObservationOnLeave = 0;
          CEdgeUiInput::_SetInputObservation(this, 0);
        }
        hwnd = this->_hwnd;
        ptScreen = this->_ptDragStart;
        ClientToScreen(hwnd, &ptScreen);
        v12 = p_spTouchInvoker->ptr_->StartSwipe(p_spTouchInvoker->ptr_, pointerId, ptScreen);
        if ( v12 )
        {
          if ( v12 == 2 )
          {
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spTouchInvoker,
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spSecondaryTouchInvoker);
            v12 = p_spTouchInvoker->ptr_->StartSwipe(p_spTouchInvoker->ptr_, pointerId, ptScreen);
          }
          if ( v12 )
          {
            CEdgeUiInput::_CancelTouchDrag(this);
            spCallback.ptr_->TouchSwipeEnd(
              spCallback.ptr_,
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
          }
        }
        else if ( spSecondaryTouchInvoker.ptr_ )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spSecondaryTouchInvoker,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spSecondaryTouchInvoker);
          spSecondaryInvoker.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSecondaryInvoker);
          if ( ((__int64 (__fastcall *)(IEdgeUiTouchInvocation *, GUID *, Microsoft::WRL::ComPtr<IEdgeUiSecondaryTouchInvocation> *))this->_spSecondaryTouchInvoker.ptr_->QueryInterface)(
                 this->_spSecondaryTouchInvoker.ptr_,
                 &GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132,
                 &spSecondaryInvoker) < 0
            || ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))spSecondaryInvoker.ptr_->StartSecondarySwipe)(
                 spSecondaryInvoker.ptr_,
                 pointerId,
                 ptScreen) < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSecondaryTouchInvoker);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSecondaryInvoker);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSecondaryTouchInvoker);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  }
}
