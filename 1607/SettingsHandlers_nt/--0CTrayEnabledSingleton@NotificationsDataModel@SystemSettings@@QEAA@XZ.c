/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18000D98C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180001A70 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_18044E5A8 = 0;
  qword_18044E5B0 = 0LL;
  word_18044E5C8 = 0;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044E5CA = 0;
  InitializeCriticalSectionEx(&stru_18044E5D0, 0, 0);
  dword_18044E5F8 = 0;
  InitializeCriticalSectionEx(&stru_18044E600, 0, 0);
  qword_18044E628 = 0LL;
  qword_18044E638 = 0LL;
  qword_18044E5C0 = (__int64)&qword_18044E5B8;
  qword_18044E5B8 = (__int64)&qword_18044E5B8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_18044E630 = 0;
  dword_18044E640 = -2147418113;
  byte_18044E648 = 1;
  return result;
}
