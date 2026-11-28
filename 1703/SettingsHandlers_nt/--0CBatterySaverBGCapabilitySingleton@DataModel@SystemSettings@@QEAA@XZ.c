/*
 * XREFs of ??0CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800135A4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__ @ 0x180001A20 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x1800136D0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180404728 = 0;
  qword_180404730 = 0LL;
  word_180404748 = 0;
  byte_18040474A = 0;
  InitializeCriticalSectionEx(&stru_180404750, 0, 0);
  dword_180404778 = 0;
  InitializeCriticalSectionEx(&stru_180404780, 0, 0);
  qword_1804047A8 = 0LL;
  byte_1804047B0 = 0;
  qword_1804047B8 = 0LL;
  dword_1804047C0 = -2147418113;
  qword_180404740 = (__int64)&qword_180404738;
  qword_180404738 = (__int64)&qword_180404738;
  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::`vftable';
  qword_1804047C8 = 0LL;
  qword_1804047D0 = 0LL;
  qword_1804047C8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v1);
  qword_1804047D8 = 0LL;
  qword_1804047E0 = 0LL;
  qword_1804047D8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v2);
  dword_1804047E8 = 0;
  qword_1804047F0 = 0LL;
  byte_1804047F8 = 1;
  xmmword_180404800 = 0LL;
  InitializeCriticalSectionEx(&stru_180404810, 0, 0);
  return &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton;
}
