/*
 * XREFs of ?PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180332710
 * Callers:
 *     <none>
 * Callees:
 *     ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180328A10 (-PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 *     ??0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z @ 0x18033267C (--0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z.c)
 *     ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ @ 0x1803326B4 (--1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ.c)
 */

bool __fastcall CMultitaskingViewButtonElement::PointerDown(
        CMultitaskingViewButtonElement *this,
        PointerButton button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  CMultitaskingViewButtonElement::CDetectRenderModeChange detectRenderModeChange; // [rsp+20h] [rbp-18h] BYREF

  CMultitaskingViewButtonElement::CDetectRenderModeChange::CDetectRenderModeChange(&detectRenderModeChange, this);
  LOBYTE(eventArgs) = CMultitaskingViewElementBase::PointerDown(this, button, eventArgs);
  CMultitaskingViewButtonElement::CDetectRenderModeChange::~CDetectRenderModeChange(&detectRenderModeChange);
  return (char)eventArgs;
}
