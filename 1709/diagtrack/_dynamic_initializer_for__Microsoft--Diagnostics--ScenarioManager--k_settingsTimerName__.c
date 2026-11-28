/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName__ @ 0x180001850
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName__()
{
  std::wstring::wstring(&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName, L"SettingsTimer");
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName__);
}
