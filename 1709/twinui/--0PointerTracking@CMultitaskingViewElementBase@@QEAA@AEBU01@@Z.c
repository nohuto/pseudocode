/*
 * XREFs of ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x1802FB34C
 * Callers:
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1802FBE20 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FC288 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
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
