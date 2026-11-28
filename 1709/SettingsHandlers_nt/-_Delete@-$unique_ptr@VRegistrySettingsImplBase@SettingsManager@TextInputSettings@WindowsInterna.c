/*
 * XREFs of ?_Delete@?$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@U?$default_delete@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@@std@@@std@@AEAAXXZ @ 0x180014C3C
 * Callers:
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18003B4B0 (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__g_registrySetting__ @ 0x180046120 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_atexit_destructor_for__g_registryS.c)
 * Callees:
 *     <none>
 */

void std::unique_ptr<WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImplBase>::_Delete()
{
  if ( WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting )
    operator delete((void *)WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting);
}
