/*
 * XREFs of ?Destroy@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180080E60
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@0@@Z @ 0x180080C58 (--$HDelete@V-$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V-$StandardCreator@VCMetadataElement.c)
 */

void __fastcall DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>>(a1);
  CMetadataElement::Class = 0LL;
}
