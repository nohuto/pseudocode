/*
 * XREFs of ??0CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180010A08
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__ @ 0x180001E20 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180010B30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackageInfo@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803B7BA8 = 0;
  qword_1803B7BB0 = 0LL;
  word_1803B7BC8 = 0;
  byte_1803B7BCA = 0;
  InitializeCriticalSectionEx(&stru_1803B7BD0, 0, 0);
  dword_1803B7BF8 = 0;
  InitializeCriticalSectionEx(&stru_1803B7C00, 0, 0);
  qword_1803B7C28 = 0LL;
  byte_1803B7C30 = 0;
  qword_1803B7C38 = 0LL;
  dword_1803B7C40 = -2147418113;
  qword_1803B7BC0 = (__int64)&qword_1803B7BB8;
  qword_1803B7BB8 = (__int64)&qword_1803B7BB8;
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`vftable';
  qword_1803B7C48 = 0LL;
  qword_1803B7C50 = 0LL;
  qword_1803B7C48 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode(v1);
  qword_1803B7C58 = 0LL;
  qword_1803B7C60 = 0LL;
  qword_1803B7C58 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode(v2);
  dword_1803B7C68 = 0;
  qword_1803B7C70 = 0LL;
  byte_1803B7C78 = 1;
  qword_1803B7C80 = 0LL;
  InitializeCriticalSectionEx(&stru_1803B7C88, 0, 0);
  return &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton;
}
