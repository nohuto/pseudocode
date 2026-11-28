/*
 * XREFs of ??0CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006EE0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__ @ 0x180001570 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180006D30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 */

// Hidden C++ exception states: #wind=12
void *__fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A0F58 = 0;
  qword_1803A0F60 = 0LL;
  word_1803A0F78 = 0;
  byte_1803A0F7A = 0;
  InitializeCriticalSectionEx(&stru_1803A0F80, 0, 0);
  dword_1803A0FA8 = 0;
  InitializeCriticalSectionEx(&stru_1803A0FB0, 0, 0);
  qword_1803A0FD8 = 0LL;
  byte_1803A0FE0 = 0;
  qword_1803A0FE8 = 0LL;
  dword_1803A0FF0 = -2147418113;
  qword_1803A0F70 = (__int64)&qword_1803A0F68;
  qword_1803A0F68 = (__int64)&qword_1803A0F68;
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`vftable';
  qword_1803A0FF8 = 0LL;
  qword_1803A1000 = 0LL;
  qword_1803A0FF8 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  qword_1803A1008 = 0LL;
  qword_1803A1010 = 0LL;
  qword_1803A1008 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  dword_1803A1018 = 0;
  qword_1803A1020 = 0LL;
  byte_1803A1028 = 1;
  InitializeCriticalSectionEx(&stru_1803A1030, 0, 0);
  return &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton;
}
