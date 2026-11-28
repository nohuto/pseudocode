/*
 * XREFs of ?Destroy@?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@DirectUI@@UEAAXXZ @ 0x18004B150
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@0@@Z @ 0x18004AF6C (--$HDelete@V-$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V-$StandardCreator@VCCIDLabel@@@3@@Direct.c)
 */

void __fastcall DirectUI::ClassInfo<CCIDLabel,DirectUI::Element,DirectUI::StandardCreator<CCIDLabel>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CCIDLabel,DirectUI::Element,DirectUI::StandardCreator<CCIDLabel>>>(a1);
  CCIDLabel::Class = 0LL;
}
