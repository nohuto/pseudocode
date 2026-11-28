/*
 * XREFs of ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180014A48
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x1800021D0 (SystemSettings--Taskbar--_dynamic_initializer_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1804518E8 = 0;
  qword_1804518F0 = 0LL;
  word_180451908 = 0;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::`vftable';
  byte_18045190A = 0;
  InitializeCriticalSectionEx(&stru_180451910, 0, 0);
  dword_180451938 = 0;
  InitializeCriticalSectionEx(&stru_180451940, 0, 0);
  qword_180451968 = 0LL;
  qword_180451978 = 0LL;
  qword_180451990 = 0LL;
  dwProcessId = 0;
  qword_180451900 = (__int64)&qword_1804518F8;
  qword_1804518F8 = (__int64)&qword_1804518F8;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  result = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
  byte_180451970 = 0;
  dword_180451980 = -2147418113;
  return result;
}
