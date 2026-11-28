/*
 * XREFs of ?Destroy@?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@UEAAXXZ @ 0x18004C500
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@0@@Z @ 0x18004C318 (--$HDelete@V-$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V-$StandardCreator@VCFocusIndicator.c)
 */

void __fastcall DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>>(a1);
  CFocusIndicator::Class = 0LL;
}
