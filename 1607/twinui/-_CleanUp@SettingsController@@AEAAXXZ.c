/*
 * XREFs of ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1804CA0E0
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1804C93B8 (--1SettingsController@@MEAA@XZ.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x1804CA11C (-_Close@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1804C79AC (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1804CAB9C (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  SettingsController::_StopTimers((SettingsController *)this);
  v2 = this[24];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)(this + 6));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 23));
  }
}
