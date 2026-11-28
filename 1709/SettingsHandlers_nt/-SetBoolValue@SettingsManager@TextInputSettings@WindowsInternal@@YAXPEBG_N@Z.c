/*
 * XREFs of ?SetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBG_N@Z @ 0x18003B5C0
 * Callers:
 *     ?SetValue@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800247B0 (-SetValue@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800248B0 (-SetValue@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800249B0 (-SetValue@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180024AB0 (-SetValue@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180024BB0 (-SetValue@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180024CB0 (-SetValue@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180024DB0 (-SetValue@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18003B4B0 (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SetBoolValue(
        WindowsInternal::TextInputSettings::SettingsManager *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = (unsigned __int8)a2;
  WindowsInternal::TextInputSettings::SettingsManager::EnsureRegistrySetting(this);
  (*(void (__fastcall **)(__int64, WindowsInternal::TextInputSettings::SettingsManager *, _QWORD))(*(_QWORD *)WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting
                                                                                                 + 8LL))(
    WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting,
    this,
    v2);
}
