/*
 * XREFs of ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x1800700E0
 * Callers:
 *     ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18006FF90 (-Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::s_PropertyWriteCallback(__int64 a1, IUnknown *a2)
{
  DUI_WalkIUnknownElements(
    *(struct DirectUI::Element **)(a1 + 120),
    (void (*)(struct IUnknown *, __int64))DUI_SendNotificationToUnknown,
    a2);
}
