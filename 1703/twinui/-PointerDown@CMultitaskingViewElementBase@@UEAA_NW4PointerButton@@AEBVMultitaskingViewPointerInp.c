/*
 * XREFs of ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328A10
 * Callers:
 *     ?PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18032C2D0 (-PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerIn.c)
 *     ?PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180332710 (-PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerI.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180328E90 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

char __fastcall CMultitaskingViewElementBase::PointerDown(
        CMultitaskingViewElementBase *this,
        PointerButton button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  char v6; // cl
  IMultitaskingViewElement *ptr; // rdi
  IMultitaskingViewElement_vtbl *v8; // rbx
  MultitaskingViewPointerInputArgs *v9; // rax
  MultitaskingViewPointerInputArgs result; // [rsp+20h] [rbp-28h] BYREF

  CMultitaskingViewElementBase::_PointerMove(this, eventArgs);
  v6 = 0;
  if ( this->_pointerTracking.buttonDown == None )
  {
    this->_pointerTracking.buttonDown = button;
    *(_OWORD *)&this->_pointerTracking.downEvent._ptPixel.x = *(_OWORD *)&eventArgs->_ptPixel.x;
    this->_pointerTracking.downEvent._inputType = eventArgs->_inputType;
    if ( this->_pointerTracking.spPointerOverElement.ptr_ )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(
        &this->_pointerTracking.spCaptureElement,
        &this->_pointerTracking.spPointerOverElement);
      ptr = this->_pointerTracking.spCaptureElement.ptr_;
      v8 = ptr->__vftable;
      v9 = CMultitaskingViewElementBase::_MapArgumentsToChild(this, &result, eventArgs);
      return v8->PointerDown(ptr, button, v9);
    }
  }
  return v6;
}
