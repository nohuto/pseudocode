/*
 * XREFs of ??0CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180013724
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__ @ 0x1800019C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBackgroundAppsCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x1800136D0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804044E8 = 0;
  qword_1804044F0 = 0LL;
  word_180404508 = 0;
  byte_18040450A = 0;
  InitializeCriticalSectionEx(&stru_180404510, 0, 0);
  dword_180404538 = 0;
  InitializeCriticalSectionEx(&stru_180404540, 0, 0);
  qword_180404568 = 0LL;
  byte_180404570 = 0;
  qword_180404578 = 0LL;
  dword_180404580 = -2147418113;
  qword_180404500 = (__int64)&qword_1804044F8;
  qword_1804044F8 = (__int64)&qword_1804044F8;
  SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton = &SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::`vftable';
  qword_180404588 = 0LL;
  qword_180404590 = 0LL;
  qword_180404588 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  qword_180404598 = 0LL;
  qword_1804045A0 = 0LL;
  qword_180404598 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  dword_1804045A8 = 0;
  qword_1804045B0 = 0LL;
  byte_1804045B8 = 1;
  qword_1804045C0 = 0LL;
  InitializeCriticalSectionEx(&stru_1804045C8, 0, 0);
  return &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton;
}
