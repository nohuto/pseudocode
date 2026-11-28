/*
 * XREFs of ?v_OnClick@CMultitaskingViewFrameElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18032C940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?v_OnClick@CMultitaskingViewElementBase@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328F00 (-v_OnClick@CMultitaskingViewElementBase@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInput.c)
 */

char __fastcall CMultitaskingViewFrameElement::v_OnClick(
        CMultitaskingViewFrameElement *this,
        unsigned int button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  Geometry::CPoint ptPixel; // [rsp+30h] [rbp+8h] BYREF

  ptPixel = eventArgs->_ptPixel;
  if ( this->HitTestForLightDismiss(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>,1,0>,
         &ptPixel) )
  {
    return CMultitaskingViewElementBase::v_OnClick(this, button, eventArgs);
  }
  else
  {
    return 1;
  }
}
