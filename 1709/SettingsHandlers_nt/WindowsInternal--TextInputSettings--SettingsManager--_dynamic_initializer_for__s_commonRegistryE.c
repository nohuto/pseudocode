/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180002EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z @ 0x18001488C (--0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z.c)
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAK@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KK@Z@5@@Z @ 0x18001493C (--0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV-$function@$.c)
 *     ??$?0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KK@Z@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KK@Z@std@@QEAA@A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KK@Z@Z @ 0x180014B94 (--$-0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KK@Z@-$functio.c)
 *     ??$?0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAK@Z@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAK@Z@std@@QEAA@A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAK@Z@Z @ 0x180014BD4 (--$-0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAK@Z@-$fun.c)
 */

// Hidden C++ exception states: #wind=7
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__()
{
  __int64 v0; // r9
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rdx
  _BYTE v6[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+48h] [rbp-30h] BYREF

  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803C3AA0,
    L"autoCap",
    L"AutoCap");
  v0 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long)>(v6);
  v3 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long,unsigned long &)>(
         v7,
         v1,
         v2,
         v0,
         -2LL);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(&unk_1803C3AE8, v4, v3);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803C3B30,
    L"insertPeriod",
    L"PeriodShortcut");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803C3B78,
    L"insertSpace",
    L"HasTrailer");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803C3BC0,
    L"shapeWriting",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803C3C08,
    L"spellCheck",
    L"SpellCheck");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803C3C50,
    L"suggestText",
    L"Prediction");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_commonRegistryEntryTable__);
}
