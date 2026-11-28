/*
 * XREFs of ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x1803280BC
 * Callers:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180328B60 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall CMultitaskingViewElementBase::PointerTracking::PointerTracking(
        CMultitaskingViewElementBase::PointerTracking *this,
        const CMultitaskingViewElementBase::PointerTracking *__that)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *p_spCaptureElement; // rcx

  this->state = __that->state;
  this->buttonDown = __that->buttonDown;
  this->downEvent = __that->downEvent;
  p_spCaptureElement = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->spCaptureElement;
  p_spCaptureElement->ptr_ = (IAppLayoutItem *)__that->spCaptureElement.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(p_spCaptureElement);
  this->spPointerOverElement.ptr_ = __that->spPointerOverElement.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->spPointerOverElement);
  this->lastEvent = __that->lastEvent;
}
