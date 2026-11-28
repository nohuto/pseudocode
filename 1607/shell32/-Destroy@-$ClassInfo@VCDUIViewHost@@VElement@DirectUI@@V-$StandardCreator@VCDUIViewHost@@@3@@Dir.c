/*
 * XREFs of ?Destroy@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@UEAAXXZ @ 0x180116A30
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@0@@Z @ 0x18004AAF0 (--$HDelete@V-$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V-$StandardCreator@VCDUIViewHost@@@3@@.c)
 */

void __fastcall DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>>(a1);
  CDUIViewHost::Class = 0LL;
}
