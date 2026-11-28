/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009A74
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180009B20 (-ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z.c)
 *     ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x180009B40 (-ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1802524A0 (-ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z.c)
 * Callees:
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180009D34 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180026510 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18008A98C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180185B8C (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_HandleObservedMouseInput(
        CEdgeUiInput *this,
        bool fButtonDown,
        tagPOINT ptMouse,
        tagPOINT ptMovement)
{
  bool v5; // cl
  IEdgeUiMouseInvocation *ptr; // r10
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+30h] [rbp+8h] BYREF
  tagPOINT v8; // [rsp+48h] [rbp+20h]

  v8 = ptMovement;
  v5 = *(_QWORD *)&this->_ptLastLocation != ptMouse;
  ptr = this->_spMouseInvoker.ptr_;
  this->_ptLastLocation = ptMouse;
  if ( ptr )
  {
    if ( fButtonDown )
    {
      if ( (HRESULT (__fastcall *)(CEdgeInvoker *, tagPOINT))ptr->ObservedMouseButtonDown == CEdgeInvoker::ObservedMouseButtonDown )
        CEdgeInvoker::ObservedMouseButtonDown((CEdgeInvoker *)ptr, ptMouse);
      else
        ptr->ObservedMouseButtonDown(ptr, ptMouse);
    }
    else if ( v5 || ptMovement.x || v8.y )
    {
      if ( (HRESULT (__fastcall *)(CEdgeInvoker *, tagPOINT, tagPOINT))ptr->ObservedMouseMove == CEdgeInvoker::ObservedMouseMove )
        CEdgeInvoker::ObservedMouseMove((CEdgeInvoker *)ptr, ptMouse, ptMovement);
      else
        ptr->ObservedMouseMove(ptr, ptMouse, ptMovement);
    }
  }
  else if ( this->_fTurnOffObservationOnLeave
         && v5
         && !this->_fMouseHintActive
         && !CEdgeUiInput::_IsPointInWindow(this, ptMouse) )
  {
    spCallback.ptr_ = 0LL;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
           &this->_spunkSite,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
    {
      spCallback.ptr_->InputObserveEnd(
        spCallback.ptr_,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>);
      CEdgeUiInput::_SetInputObservation(this, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  }
}
