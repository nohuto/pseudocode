/*
 * XREFs of ??0CWifiProfileHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800083E0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CWifiProfileHelper_::s_SingletonInstance__ @ 0x180001650 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkProfileHelperSingleton_ea_180001650.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CWifiProfileHelper::CWifiProfileHelper(
        SystemSettings::DataModel::CWifiProfileHelper *this)
{
  void *result; // rax

  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A6138 = 0;
  qword_1803A6140 = 0LL;
  word_1803A6158 = 0;
  byte_1803A615A = 0;
  InitializeCriticalSectionEx(&stru_1803A6160, 0, 0);
  dword_1803A6188 = 0;
  InitializeCriticalSectionEx(&stru_1803A6190, 0, 0);
  qword_1803A61B8 = 0LL;
  qword_1803A6150 = (__int64)&qword_1803A6148;
  qword_1803A6148 = (__int64)&qword_1803A6148;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CNetworkProfileHelperSingleton::`vftable';
  byte_1803A61C0 = 0;
  qword_1803A61C8 = 0LL;
  dword_1803A61D0 = -2147418113;
  InitializeSRWLock(&stru_1803A61D8);
  qword_1803A61E0 = 0LL;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CWifiProfileHelper::`vftable';
  qword_1803A61E8 = 0LL;
  qword_1803A61F0 = 0LL;
  qword_1803A61F8 = 0LL;
  byte_1803A6200 = 0;
  InitializeSRWLock(&stru_1803A6208);
  result = &SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance;
  qword_1803A6210 = 0LL;
  qword_1803A6218 = 0LL;
  qword_1803A6220 = 0LL;
  qword_1803A6228 = 0LL;
  return result;
}
