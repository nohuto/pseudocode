/*
 * XREFs of ??1?$ComPtr@VCDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18006FB0C
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingConnectionInfo__::_1_::dtor$0 @ 0x18006E52A (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingConnectionInfo__--_1_-.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingError__::_1_::dtor$0 @ 0x18006E716 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingError__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingErrorLink__::_1_::dtor$0 @ 0x18006E80E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingErrorLink__--_1_--dtor.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingStationInfo__::_1_::dtor$0 @ 0x18006EAEE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingStationInfo__--_1_--dt.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CInternetSharingStatus__::_1_::dtor$0 @ 0x18006EBE6 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CInternetSharingStatus__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingConnectionInfo::CreateInstance_::_1_::dtor$0 @ 0x180070E26 (_SystemSettings--DataModel--CInternetSharingConnectionInfo--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingError::CreateInstance_::_1_::dtor$0 @ 0x180070FC6 (_SystemSettings--DataModel--CInternetSharingError--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingErrorLink::CreateInstance_::_1_::dtor$0 @ 0x180071096 (_SystemSettings--DataModel--CInternetSharingErrorLink--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingStationInfo::CreateInstance_::_1_::dtor$0 @ 0x180071306 (_SystemSettings--DataModel--CInternetSharingStationInfo--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CInternetSharingStatus::CreateInstance_::_1_::dtor$0 @ 0x1800713D6 (_SystemSettings--DataModel--CInternetSharingStatus--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CDisplayMonitor__::_1_::dtor$0 @ 0x1800B9A8E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CDisplayMonitor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDisplayMonitor::CreateInstance_::_1_::dtor$0 @ 0x1800BF2A6 (_SystemSettings--DataModel--CDisplayMonitor--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::MonitorItemForView_::_1_::dtor$2 @ 0x1800C494C (_SystemSettings--DataModel--MonitorItemForView_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection__::_1_::dtor$0 @ 0x18017EF2A (_Microsoft--WRL--Details--Make_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmen.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CreateInstance_::_1_::dtor$0 @ 0x1801804E6 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--CreateInstance_--.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CUserTileAppList__::_1_::dtor$0 @ 0x1801C6DDE (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CUserTileAppList__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CreateInstance_::_1_::dtor$0 @ 0x1801C96A6 (_SystemSettings--DataModel--CUserTileAppList--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CDisplayMonitor>::~ComPtr<SystemSettings::DataModel::CDisplayMonitor>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 32) + 16LL))(v1 + 32);
  }
  return result;
}
