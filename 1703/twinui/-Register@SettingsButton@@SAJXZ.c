/*
 * XREFs of ?Register@SettingsButton@@SAJXZ @ 0x1803E1170
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803E1058 (-Register@-$ClassInfo@VSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VSettingsButton.c)
 */

__int64 __fastcall SettingsButton::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        __int64 a4)
{
  return DirectUI::ClassInfo<SettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<SettingsButton>>::Register(
           a1,
           a2,
           a3,
           a4);
}
