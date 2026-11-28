/*
 * XREFs of ??0CFakeRegistryProfileHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800082F0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CFakeRegistryProfileHelper_::s_SingletonInstance__ @ 0x180001630 (_dynamic_initializer_for__SystemSettings--DataModel--CNetworkProfileHelperSingletonBase_SystemSe.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CFakeRegistryProfileHelper::CFakeRegistryProfileHelper(
        SystemSettings::DataModel::CFakeRegistryProfileHelper *this)
{
  void *result; // rax

  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A6058 = 0;
  qword_1803A6060 = 0LL;
  word_1803A6078 = 0;
  byte_1803A607A = 0;
  InitializeCriticalSectionEx(&stru_1803A6080, 0, 0);
  dword_1803A60A8 = 0;
  InitializeCriticalSectionEx(&stru_1803A60B0, 0, 0);
  qword_1803A60D8 = 0LL;
  qword_1803A6070 = (__int64)&qword_1803A6068;
  qword_1803A6068 = (__int64)&qword_1803A6068;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CNetworkProfileHelperSingleton::`vftable';
  byte_1803A60E0 = 0;
  qword_1803A60E8 = 0LL;
  dword_1803A60F0 = -2147418113;
  InitializeSRWLock(&stru_1803A60F8);
  qword_1803A6100 = 0LL;
  SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance = &SystemSettings::DataModel::CFakeRegistryProfileHelper::`vftable';
  result = &SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance;
  qword_1803A6108 = 0LL;
  qword_1803A6110 = 0LL;
  qword_1803A6118 = 0LL;
  byte_1803A6120 = 0;
  return result;
}
