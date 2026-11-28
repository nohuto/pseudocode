/*
 * XREFs of ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x18003B56C
 * Callers:
 *     ?GetValue@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180023FD0 (-GetValue@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800240F0 (-GetValue@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180024210 (-GetValue@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180024330 (-GetValue@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180024450 (-GetValue@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180024570 (-GetValue@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180024690 (-GetValue@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180024F20 (-get_IsApplicable@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180025020 (-get_IsApplicable@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAJPEA.c)
 *     ?get_IsApplicable@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180025120 (-get_IsApplicable@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@UEAAJPEAE@.c)
 *     ?get_IsApplicable@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180025220 (-get_IsApplicable@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180025320 (-get_IsApplicable@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180025420 (-get_IsApplicable@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@UEAAJPEAE@.c)
 *     ?get_IsApplicable@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180025520 (-get_IsApplicable@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18003B4B0 (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetBoolValue(
        WindowsInternal::TextInputSettings::SettingsManager *this,
        unsigned __int16 *a2,
        bool *a3)
{
  __int64 result; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  *(_BYTE *)a2 = 0;
  WindowsInternal::TextInputSettings::SettingsManager::EnsureRegistrySetting(this);
  v6 = 0;
  result = (**(__int64 (__fastcall ***)(__int64, WindowsInternal::TextInputSettings::SettingsManager *, int *))WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting)(
             WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting,
             this,
             &v6);
  if ( (_BYTE)result )
    *(_BYTE *)a2 = v6 != 0;
  return result;
}
