/*
 * XREFs of ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x1802FB410
 * Callers:
 *     ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FB670 (-DragOver@CMultitaskingViewElementBase@@UEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskin.c)
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1802FBE20 (-PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FC288 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

CMultitaskingViewElementBase::PointerTracking *__fastcall CMultitaskingViewElementBase::PointerTracking::operator=(
        CMultitaskingViewElementBase::PointerTracking *this,
        const CMultitaskingViewElementBase::PointerTracking *__that)
{
  this->state = __that->state;
  this->buttonDown = __that->buttonDown;
  this->downEvent = __that->downEvent;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->spCaptureElement, &__that->spCaptureElement);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->spPointerOverElement, &__that->spPointerOverElement);
  this->lastEvent = __that->lastEvent;
  return this;
}
