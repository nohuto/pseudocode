/*
 * XREFs of ??1?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x1800896D8
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::_CBatterySaverUsageDataSingleton_::_1_::dtor$3 @ 0x180015A6C (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--_CBatterySaverUsageDat_ea_180015A6C.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::_CBatterySaverUsageDataSingleton_::_1_::dtor$4 @ 0x180015A7F (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--_CBatterySaverUsageDat_ea_180015A7F.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::_CBackgroundAppsCapabilitySingleton_::_1_::dtor$1 @ 0x180015C5F (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--_CBackgroundAppsCap_ea_180015C5F.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::_CBackgroundAppsCapabilitySingleton_::_1_::dtor$2 @ 0x180015C72 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--_CBackgroundAppsCap_ea_180015C72.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$11 @ 0x180045AE6 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045AE6.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$3 @ 0x180045AF2 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045AF2.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$15 @ 0x180045B29 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045B29.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$4 @ 0x180045B35 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180045B35.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton_::_1_::dtor$4 @ 0x180045CC5 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CBackgroundAppsCapa_ea_180045CC5.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton_::_1_::dtor$1 @ 0x180045CD1 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CBackgroundAppsCapa_ea_180045CD1.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton_::_1_::dtor$8 @ 0x180045D08 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CBackgroundAppsCapa_ea_180045D08.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton_::_1_::dtor$2 @ 0x180045D14 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CBackgroundAppsCapa_ea_180045D14.c)
 *     _SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting_::_1_::dtor$5 @ 0x180087109 (_SystemSettings--DataModel--CBackgroundAppsAppList--_UpdateAppSetting_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting_::_1_::dtor$2 @ 0x180087115 (_SystemSettings--DataModel--CBackgroundAppsAppList--_UpdateAppSetting_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting_::_1_::dtor$0 @ 0x18008F780 (_SystemSettings--DataModel--CBatterySaverUsageAppList--_UpdateAppSetting_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18008FBA0 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
 */

void __fastcall std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::~map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
