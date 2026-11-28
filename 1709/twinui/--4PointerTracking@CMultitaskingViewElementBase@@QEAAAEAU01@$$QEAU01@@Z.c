/*
 * XREFs of ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802FB3B0
 * Callers:
 *     ?DragLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1802FB5D0 (-DragLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?Drop@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FB840 (-Drop@CMultitaskingViewElementBase@@UEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVie.c)
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1802FBE20 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3C24 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

CMultitaskingViewElementBase::PointerTracking *__fastcall CMultitaskingViewElementBase::PointerTracking::operator=(
        CMultitaskingViewElementBase::PointerTracking *this,
        CMultitaskingViewElementBase::PointerTracking *__that)
{
  this->state = __that->state;
  this->buttonDown = __that->buttonDown;
  this->downEvent = __that->downEvent;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&this->spCaptureElement, &__that->spCaptureElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
    &this->spPointerOverElement,
    &__that->spPointerOverElement);
  this->lastEvent = __that->lastEvent;
  return this;
}
