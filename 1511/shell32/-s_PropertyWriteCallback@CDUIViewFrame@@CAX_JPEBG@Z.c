/*
 * XREFs of ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x18009BFC0
 * Callers:
 *     ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18009BD50 (-Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::s_PropertyWriteCallback(__int64 a1, const unsigned __int16 *a2)
{
  DUI_WalkIUnknownElements(*(struct DirectUI::Element **)(a1 + 120), DUI_SendNotificationToUnknown, (__int64)a2);
}
