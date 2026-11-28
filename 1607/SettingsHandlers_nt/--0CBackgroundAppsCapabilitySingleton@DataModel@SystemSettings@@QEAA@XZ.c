/*
 * XREFs of ??0CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800119E0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__ @ 0x1800016A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180011840 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 */

// Hidden C++ exception states: #wind=12
void *__fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::`vftable';
  dword_18044D0B8 = 0;
  qword_18044D0C0 = 0LL;
  word_18044D0D8 = 0;
  byte_18044D0DA = 0;
  InitializeCriticalSectionEx(&stru_18044D0E0, 0, 0);
  dword_18044D108 = 0;
  InitializeCriticalSectionEx(&stru_18044D110, 0, 0);
  qword_18044D138 = 0LL;
  byte_18044D140 = 0;
  qword_18044D148 = 0LL;
  dword_18044D150 = -2147418113;
  qword_18044D0D0 = (__int64)&qword_18044D0C8;
  qword_18044D0C8 = (__int64)&qword_18044D0C8;
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`vftable';
  qword_18044D158 = 0LL;
  qword_18044D160 = 0LL;
  qword_18044D158 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  qword_18044D168 = 0LL;
  qword_18044D170 = 0LL;
  qword_18044D168 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  dword_18044D178 = 0;
  qword_18044D180 = 0LL;
  byte_18044D188 = 1;
  InitializeCriticalSectionEx(&stru_18044D190, 0, 0);
  return &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton;
}
