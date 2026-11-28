/*
 * XREFs of ??0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180011680
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__ @ 0x1800016E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180011840 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180011B20 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=23
void *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::`vftable';
  dword_18044D1C8 = 0;
  qword_18044D1D0 = 0LL;
  word_18044D1E8 = 0;
  byte_18044D1EA = 0;
  InitializeCriticalSectionEx(&stru_18044D1F0, 0, 0);
  dword_18044D218 = 0;
  InitializeCriticalSectionEx(&stru_18044D220, 0, 0);
  qword_18044D248 = 0LL;
  byte_18044D250 = 0;
  qword_18044D258 = 0LL;
  dword_18044D260 = -2147418113;
  qword_18044D1E0 = (__int64)&qword_18044D1D8;
  qword_18044D1D8 = (__int64)&qword_18044D1D8;
  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vftable';
  InitializeCriticalSectionEx(&stru_18044D268, 0, 0);
  qword_18044D298 = 0LL;
  qword_18044D2A0 = 0LL;
  qword_18044D298 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v1);
  qword_18044D2A8 = 0LL;
  qword_18044D2B0 = 0LL;
  qword_18044D2A8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode(v2);
  qword_18044D2B8 = 0LL;
  qword_18044D2C0 = 0LL;
  qword_18044D2B8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v3);
  qword_18044D2C8 = 0LL;
  qword_18044D2D0 = 0LL;
  qword_18044D2C8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v4);
  dword_18044D2D8 = 1;
  qword_18044D2DC = 1440LL;
  qword_18044D2E8 = 0LL;
  EnterCriticalSection(&stru_18044D1F0);
  if ( dword_18044D260 < 0 )
    HIBYTE(word_18044D1E8) = 1;
  LeaveCriticalSection(&stru_18044D1F0);
  return &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton;
}
