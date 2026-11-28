/*
 * XREFs of ?Register@PauseButton@@SAJXZ @ 0x18046FDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18046FB1C (-Register@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@@D.c)
 */

__int64 PauseButton::Register(void)
{
  return DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::Register();
}
