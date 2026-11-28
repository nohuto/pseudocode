/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__ @ 0x1800015C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_contextualReadingOrderingItems__()
{
  std::wstring::wstring(&unk_180404100, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderAfter");
  dword_180404120 = 0;
  byte_180404124 = 0;
  std::wstring::wstring(&unk_180404128, L"SystemSettings_Accessibility_Narrator_ContextualReadingOrderBefore");
  dword_180404148 = 1;
  byte_18040414C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_contextualReadingOrderingItems__);
}
