/*
 * XREFs of ?Register@CEditElement@@SAJXZ @ 0x1800107F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180066DA4 (-Register@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@DirectUI@@@D.c)
 */

__int64 CEditElement::Register(void)
{
  return DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::Register();
}
