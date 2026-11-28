/*
 * XREFs of ??1?$ComPtr@VRadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F579C
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageAddProfileSetting__::_1_::dtor$0 @ 0x1800FE4A4 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageAddProfileSetting__--_1_--dto.c)
 *     _SystemSettings::DataModel::CLanguageAddProfileSetting::CreateInstance_::_1_::dtor$0 @ 0x180103871 (_SystemSettings--DataModel--CLanguageAddProfileSetting--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection__::_1_::dtor$0 @ 0x1801A9FCC (_Microsoft--WRL--Details--Make_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmen.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CreateInstance_::_1_::dtor$0 @ 0x1801AB511 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--CreateInstance_--.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CUserTileAppList__::_1_::dtor$0 @ 0x1801F4534 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CUserTileAppList__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CreateInstance_::_1_::dtor$0 @ 0x1801F6CA1 (_SystemSettings--DataModel--CUserTileAppList--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting__::_1_::dtor$0 @ 0x18023C768 (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--RadialControllerAddAppS.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting__::_1_::dtor$0 @ 0x18023CA78 (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--RadialControllerCustomi.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateInstance_::_1_::dtor$0 @ 0x18023D861 (_SystemSettings--RadialControllerSettings--RadialControllerAddAppSetting--CreateInstance_--_1_--.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::CreateInstance_::_1_::dtor$0 @ 0x18023DCC1 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--Crea.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting>::~ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(result + 32) + 16LL))(result + 32);
  }
  return result;
}
