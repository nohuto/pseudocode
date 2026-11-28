/*
 * XREFs of ??1?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x180095F68
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$3 @ 0x180049048 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180049048.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$4 @ 0x18004905B (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_18004905B.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CBackgroundAppsCapabilitySingleton_::_1_::dtor$1 @ 0x1800490ED (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--CBackgroundAppsCapa_ea_1800490ED.c)
 *     _SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting_::_1_::dtor$0 @ 0x1800980AB (_SystemSettings--DataModel--CBackgroundAppsAppList--_UpdateAppSetting_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting_::_1_::dtor$0 @ 0x18009B119 (_SystemSettings--DataModel--CBatterySaverUsageAppList--_UpdateAppSetting_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x1800980D0 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-.c)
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
