/*
 * XREFs of ?Register@CheckButton@@SAJXZ @ 0x180197580
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801895C4 (-Register@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckButton@.c)
 */

__int64 CheckButton::Register(void)
{
  return DirectUI::ClassInfo<CheckButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckButton>>::Register();
}
