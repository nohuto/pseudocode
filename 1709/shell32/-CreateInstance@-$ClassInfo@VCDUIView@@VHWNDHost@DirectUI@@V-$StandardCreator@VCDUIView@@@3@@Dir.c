/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18039EE10
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18008C338 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CDUIView,DirectUI::HWNDHost,DirectUI::StandardCreator<CDUIView>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CDUIView::Create(a1, 0LL, a2, a3, a4);
}
