/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x1800018A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  std::wstring::wstring(&unk_1803B7650, L"SystemSettings_Accessibility_Magnifier_ModeDocked");
  dword_1803B7670 = 1;
  byte_1803B7674 = 0;
  std::wstring::wstring(&unk_1803B7678, L"SystemSettings_Accessibility_Magnifier_ModeFullScreen");
  dword_1803B7698 = 2;
  byte_1803B769C = 1;
  std::wstring::wstring(&unk_1803B76A0, L"SystemSettings_Accessibility_Magnifier_ModeLens");
  dword_1803B76C0 = 3;
  byte_1803B76C4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
