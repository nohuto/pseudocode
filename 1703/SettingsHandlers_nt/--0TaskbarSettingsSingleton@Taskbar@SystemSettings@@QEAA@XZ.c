/*
 * XREFs of ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180015D1C
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x1800025C0 (SystemSettings--Taskbar--_dynamic_initializer_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180409848 = 0;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::`vftable';
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_180409850);
  word_180409868 = 0;
  byte_18040986A = 0;
  InitializeCriticalSectionEx(&stru_180409870, 0, 0);
  dword_180409898 = 0;
  InitializeCriticalSectionEx(&stru_1804098A0, 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_1804098C8);
  qword_1804098D8 = 0LL;
  qword_1804098F0 = 0LL;
  dwProcessId = 0;
  qword_180409860 = (__int64)&qword_180409858;
  qword_180409858 = (__int64)&qword_180409858;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::`vftable';
  result = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
  byte_1804098D0 = 0;
  dword_1804098E0 = -2147418113;
  return result;
}
