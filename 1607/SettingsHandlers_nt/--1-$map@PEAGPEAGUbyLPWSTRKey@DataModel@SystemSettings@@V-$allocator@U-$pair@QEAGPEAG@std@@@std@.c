/*
 * XREFs of ??1?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAA@XZ @ 0x1800896A4
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::_CBatterySaverUsageDataSingleton_::_1_::dtor$2 @ 0x180015A59 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--_CBatterySaverUsageDat_ea_180015A59.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::_CBatterySaverUsageDataSingleton_::_1_::dtor$5 @ 0x180015A92 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--_CBatterySaverUsageDat_ea_180015A92.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::_CBatterySaverBGCapabilitySingleton_::_1_::dtor$1 @ 0x180015B6C (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--_CBatterySaverBGCap_ea_180015B6C.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::_CBatterySaverBGCapabilitySingleton_::_1_::dtor$2 @ 0x180015B7F (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--_CBatterySaverBGCap_ea_180015B7F.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$7 @ 0x180045AA3 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045AA3.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$2 @ 0x180045AAF (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045AAF.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$19 @ 0x180045B6C (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045B6C.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$5 @ 0x180045B78 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045B78.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton_::_1_::dtor$5 @ 0x180045C07 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--CBatterySaverBGCapa_ea_180045C07.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton_::_1_::dtor$1 @ 0x180045C13 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--CBatterySaverBGCapa_ea_180045C13.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton_::_1_::dtor$9 @ 0x180045C4A (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--CBatterySaverBGCapa_ea_180045C4A.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CBatterySaverBGCapabilitySingleton_::_1_::dtor$2 @ 0x180045C56 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--CBatterySaverBGCapa_ea_180045C56.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@0@Z @ 0x18008FAE4 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 */

void __fastcall std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::~map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
