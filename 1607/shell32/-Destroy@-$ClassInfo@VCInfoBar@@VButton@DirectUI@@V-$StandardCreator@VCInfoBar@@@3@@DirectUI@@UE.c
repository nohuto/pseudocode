/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@UEAAXXZ @ 0x1800827F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@0@@Z @ 0x18008260C (--$HDelete@V-$ClassInfo@VCInfoBar@@VButton@DirectUI@@V-$StandardCreator@VCInfoBar@@@3@@DirectUI@.c)
 */

void __fastcall DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>>(a1);
  CInfoBar::Class = 0LL;
}
