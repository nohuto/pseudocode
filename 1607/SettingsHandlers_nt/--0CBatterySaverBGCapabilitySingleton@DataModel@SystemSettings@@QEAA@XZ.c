/*
 * XREFs of ??0CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180011898
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__ @ 0x1800016C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180011840 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 */

// Hidden C++ exception states: #wind=13
void *__fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::`vftable';
  dword_18044D2F8 = 0;
  qword_18044D300 = 0LL;
  word_18044D318 = 0;
  byte_18044D31A = 0;
  InitializeCriticalSectionEx(&stru_18044D320, 0, 0);
  dword_18044D348 = 0;
  InitializeCriticalSectionEx(&stru_18044D350, 0, 0);
  qword_18044D378 = 0LL;
  byte_18044D380 = 0;
  qword_18044D388 = 0LL;
  dword_18044D390 = -2147418113;
  qword_18044D310 = (__int64)&qword_18044D308;
  qword_18044D308 = (__int64)&qword_18044D308;
  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::`vftable';
  qword_18044D398 = 0LL;
  qword_18044D3A0 = 0LL;
  qword_18044D398 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  qword_18044D3A8 = 0LL;
  qword_18044D3B0 = 0LL;
  qword_18044D3A8 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  dword_18044D3B8 = 0;
  qword_18044D3C0 = 0LL;
  byte_18044D3C8 = 1;
  qword_18044D3D0 = 0LL;
  InitializeCriticalSectionEx(&stru_18044D3D8, 0, 0);
  return &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton;
}
