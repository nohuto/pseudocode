/*
 * XREFs of ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@I@Z @ 0x180010E10
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_StickyKeyHelper__ @ 0x180001840 (SystemSettings--DataModel--_dynamic_initializer_for__s_StickyKeyHelper__.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_ToggleKeyHelper__ @ 0x180001870 (SystemSettings--DataModel--_dynamic_initializer_for__s_ToggleKeyHelper__.c)
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        int a2)
{
  SystemSettings::DataModel::CKeyboardSettingHelper *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_DWORD *)this + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = -2147418113;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable';
  result = this;
  *((_WORD *)this + 84) = 0;
  *((_BYTE *)this + 170) = 0;
  *((_DWORD *)this + 43) = a2;
  return result;
}
