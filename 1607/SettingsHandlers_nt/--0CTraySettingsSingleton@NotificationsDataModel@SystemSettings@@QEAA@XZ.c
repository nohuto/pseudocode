/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180013F38
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180001A90 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<int>::`vftable';
  dword_18044E4D8 = 0;
  qword_18044E4E0 = 0LL;
  word_18044E4F8 = 0;
  byte_18044E4FA = 0;
  InitializeCriticalSectionEx(&stru_18044E500, 0, 0);
  dword_18044E528 = 0;
  InitializeCriticalSectionEx(&stru_18044E530, 0, 0);
  qword_18044E558 = 0LL;
  qword_18044E4F0 = (__int64)&qword_18044E4E8;
  qword_18044E4E8 = (__int64)&qword_18044E4E8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_18044E560 = 0;
  qword_18044E568 = 0LL;
  dword_18044E570 = -2147418113;
  qword_18044E578 = 0LL;
  qword_18044E588 = 0LL;
  qword_18044E590 = 0LL;
  return result;
}
