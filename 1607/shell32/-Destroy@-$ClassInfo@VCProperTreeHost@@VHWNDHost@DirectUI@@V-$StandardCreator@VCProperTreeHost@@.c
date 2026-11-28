/*
 * XREFs of ?Destroy@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UEAAXXZ @ 0x180113270
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@0@@Z @ 0x18004AB34 (--$HDelete@V-$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCProperTreeHos.c)
 */

void __fastcall DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>>(a1);
  CProperTreeHost::Class = 0LL;
}
