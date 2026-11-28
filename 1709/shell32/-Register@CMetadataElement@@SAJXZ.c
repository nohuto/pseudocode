/*
 * XREFs of ?Register@CMetadataElement@@SAJXZ @ 0x180011CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180022450 (-Register@-$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V-$StandardCreator@VCMetadataElement@@.c)
 */

__int64 CMetadataElement::Register(void)
{
  return DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::Register();
}
