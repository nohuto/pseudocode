/*
 * XREFs of ?Destroy@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UEAAXXZ @ 0x180110230
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@0@@Z @ 0x18004EE3C (--$HDelete@V-$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCDUIView@@@3@@DirectU.c)
 */

void __fastcall DirectUI::ClassInfo<CDUIView,DirectUI::HWNDHost,DirectUI::StandardCreator<CDUIView>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CDUIView,DirectUI::HWNDHost,DirectUI::StandardCreator<CDUIView>>>(a1);
  CDUIView::Class = 0LL;
}
