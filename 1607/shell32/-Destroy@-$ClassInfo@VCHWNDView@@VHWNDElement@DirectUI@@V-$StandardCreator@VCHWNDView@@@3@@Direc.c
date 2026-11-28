/*
 * XREFs of ?Destroy@?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@UEAAXXZ @ 0x18004F060
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V?$StandardCreator@VCHWNDView@@@3@@0@@Z @ 0x18004EE80 (--$HDelete@V-$ClassInfo@VCHWNDView@@VHWNDElement@DirectUI@@V-$StandardCreator@VCHWNDView@@@3@@Di.c)
 */

void __fastcall DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CHWNDView,DirectUI::HWNDElement,DirectUI::StandardCreator<CHWNDView>>>(a1);
  CHWNDView::Class = 0LL;
}
