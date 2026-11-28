/*
 * XREFs of ?Register@CMetadataElement@@SAJXZ @ 0x180010BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800BC82C (-Register@-$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V-$StandardCreator@VCMetadataElement@@.c)
 */

__int64 CMetadataElement::Register(void)
{
  return DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::Register();
}
