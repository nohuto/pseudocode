/*
 * XREFs of ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ @ 0x1800E89A4
 * Callers:
 *     ?LostCapture@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800EA2B0 (-LostCapture@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800FCB50 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?PointerUp@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328CA0 (-PointerUp@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInput.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::_ResetCapture(CMultitaskingViewElementBase *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_pointerTracking.spCaptureElement);
  this->_pointerTracking.buttonDown = None;
  *(_OWORD *)&this->_pointerTracking.downEvent._ptPixel.x = 0LL;
  this->_pointerTracking.downEvent._inputType = 0;
  if ( this->_pointerTracking.state == Telemetry )
    CMultitaskingViewElementBase::_PointerMove(this, &this->_pointerTracking.lastEvent);
}
