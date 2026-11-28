/*
 * XREFs of ??0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180010F4C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__ @ 0x180001A40 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x1800136D0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x18001384C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton(
        _RTL_CRITICAL_SECTION *this)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  char v5; // cl
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h]

  lpCriticalSection = this;
  v8 = &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton;
  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804045F8 = 0;
  qword_180404600 = 0LL;
  word_180404618 = 0;
  byte_18040461A = 0;
  InitializeCriticalSectionEx(&stru_180404620, 0, 0);
  dword_180404648 = 0;
  InitializeCriticalSectionEx(&stru_180404650, 0, 0);
  qword_180404678 = 0LL;
  byte_180404680 = 0;
  qword_180404688 = 0LL;
  dword_180404690 = -2147418113;
  qword_180404610 = (__int64)&qword_180404608;
  qword_180404608 = (__int64)&qword_180404608;
  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vftable';
  InitializeCriticalSectionEx(&stru_180404698, 0, 0);
  qword_1804046C8 = 0LL;
  qword_1804046D0 = 0LL;
  qword_1804046C8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v1);
  qword_1804046D8 = 0LL;
  qword_1804046E0 = 0LL;
  qword_1804046D8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode(v2);
  qword_1804046E8 = 0LL;
  qword_1804046F0 = 0LL;
  qword_1804046E8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v3);
  qword_1804046F8 = 0LL;
  qword_180404700 = 0LL;
  qword_1804046F8 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode(v4);
  dword_180404708 = 1;
  qword_18040470C = 1440LL;
  qword_180404718 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&stru_180404620, &lpCriticalSection);
  v5 = HIBYTE(word_180404618);
  if ( dword_180404690 < 0 )
    v5 = 1;
  HIBYTE(word_180404618) = v5;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton;
}
