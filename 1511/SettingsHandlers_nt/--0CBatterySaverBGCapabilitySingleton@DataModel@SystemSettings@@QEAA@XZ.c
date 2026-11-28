/*
 * XREFs of ??0CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006D90
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__ @ 0x180001590 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverBGCapabilitySingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180006D30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 */

// Hidden C++ exception states: #wind=13
void *__fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A1188 = 0;
  qword_1803A1190 = 0LL;
  word_1803A11A8 = 0;
  byte_1803A11AA = 0;
  InitializeCriticalSectionEx(&stru_1803A11B0, 0, 0);
  dword_1803A11D8 = 0;
  InitializeCriticalSectionEx(&stru_1803A11E0, 0, 0);
  qword_1803A1208 = 0LL;
  byte_1803A1210 = 0;
  qword_1803A1218 = 0LL;
  dword_1803A1220 = -2147418113;
  qword_1803A11A0 = (__int64)&qword_1803A1198;
  qword_1803A1198 = (__int64)&qword_1803A1198;
  SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton = &SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::`vftable';
  qword_1803A1228 = 0LL;
  qword_1803A1230 = 0LL;
  qword_1803A1228 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  qword_1803A1238 = 0LL;
  qword_1803A1240 = 0LL;
  qword_1803A1238 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  dword_1803A1248 = 0;
  qword_1803A1250 = 0LL;
  byte_1803A1258 = 1;
  qword_1803A1260 = 0LL;
  InitializeCriticalSectionEx(&stru_1803A1268, 0, 0);
  return &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton;
}
