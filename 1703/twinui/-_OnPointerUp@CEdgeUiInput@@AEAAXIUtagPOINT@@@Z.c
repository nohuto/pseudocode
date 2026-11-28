/*
 * XREFs of ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x180252E50
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180087AC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008A98C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x180252644 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnPointerUp(CEdgeUiInput *this, unsigned int pointerId, tagPOINT ptLocation)
{
  Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation> *p_spTouchInvoker; // rdi
  HWND__ *hwnd; // rcx
  IEdgeUiTouchInvocation *ptr; // rcx
  tagPOINT ptScreen; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+58h] [rbp+20h] BYREF

  if ( this->_fDraggingTouch )
  {
    p_spTouchInvoker = &this->_spTouchInvoker;
    if ( this->_spTouchInvoker.ptr_ )
    {
      this->_fDraggingTouch = 0;
      hwnd = this->_hwnd;
      ptScreen = ptLocation;
      ClientToScreen(hwnd, &ptScreen);
      p_spTouchInvoker->ptr_->CommitSwipe(p_spTouchInvoker->ptr_, pointerId, ptScreen);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Commit);
      ptr = this->_spSecondaryTouchInvoker.ptr_;
      if ( ptr )
        ptr->CommitSwipe(ptr, pointerId, ptScreen);
      spCallback.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  &this->_spunkSite,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
        spCallback.ptr_->TouchSwipeEnd(
          spCallback.ptr_,
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_spTouchInvoker);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSecondaryTouchInvoker);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    }
    CEdgeUiInput::_CancelTouchDrag(this);
  }
}
