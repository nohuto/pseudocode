/*
 * XREFs of ??1?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D1AC8
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayDPIOverride__::_1_::dtor$0 @ 0x1800BA310 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayDPIOverride__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning__::_1_::dtor$0 @ 0x1800BA4E4 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayPendingWin8DpiChangeWarning__--.c)
 *     _SystemSettings::DataModel::DisplayDPIOverride::CreateInstance_::_1_::dtor$0 @ 0x1800BF7F3 (_SystemSettings--DataModel--DisplayDPIOverride--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning::CreateInstance_::_1_::dtor$0 @ 0x1800BF963 (_SystemSettings--DataModel--DisplayPendingWin8DpiChangeWarning--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayAutoBrightness__::_1_::dtor$0 @ 0x1800CD124 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayAutoBrightness__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayBrightness__::_1_::dtor$0 @ 0x1800CD204 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayBrightness__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayAutoBrightness::CreateInstance_::_1_::dtor$0 @ 0x1800CD6D3 (_SystemSettings--DataModel--DisplayAutoBrightness--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayBrightness::CreateInstance_::_1_::dtor$0 @ 0x1800CD773 (_SystemSettings--DataModel--DisplayBrightness--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayRotationLockQuickAction__::_1_::dtor$0 @ 0x1800CE890 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayRotationLockQuickAction__--_1_-.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayRotationLockSetting__::_1_::dtor$0 @ 0x1800CE970 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayRotationLockSetting__--_1_--dto.c)
 *     _SystemSettings::DataModel::DisplayRotationLockQuickAction::CreateInstance_::_1_::dtor$0 @ 0x1800CEEC3 (_SystemSettings--DataModel--DisplayRotationLockQuickAction--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayRotationLockSetting::CreateInstance_::_1_::dtor$0 @ 0x1800CEF63 (_SystemSettings--DataModel--DisplayRotationLockSetting--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayScalingLegacyCustomWarning__::_1_::dtor$0 @ 0x1800CF574 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayScalingLegacyCustomWarning__--_.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayScalingOverride__::_1_::dtor$0 @ 0x1800CF654 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayScalingOverride__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayScalingSignoutWarning__::_1_::dtor$0 @ 0x1800CF734 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayScalingSignoutWarning__--_1_--d.c)
 *     _SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::CreateInstance_::_1_::dtor$0 @ 0x1800CFFC3 (_SystemSettings--DataModel--DisplayScalingLegacyCustomWarning--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayScalingOverride::CreateInstance_::_1_::dtor$0 @ 0x1800D0063 (_SystemSettings--DataModel--DisplayScalingOverride--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayScalingSignoutWarning::CreateInstance_::_1_::dtor$0 @ 0x1800D0103 (_SystemSettings--DataModel--DisplayScalingSignoutWarning--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayMonitorCollection__::_1_::dtor$0 @ 0x1800D18F4 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayMonitorCollection__--_1_--dtor$.c)
 *     _SystemSettings::DataModel::DisplayMonitorCollection::CreateInstance_::_1_::dtor$0 @ 0x1800D1D93 (_SystemSettings--DataModel--DisplayMonitorCollection--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayMonitorCollection::GetValue_::_1_::dtor$2 @ 0x1800D24EE (_SystemSettings--DataModel--DisplayMonitorCollection--GetValue_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::MonitorItemForViewTH2_::_1_::dtor$0 @ 0x1800D2605 (_SystemSettings--DataModel--MonitorItemForViewTH2_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001A370 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18001A370.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayMonitor>::~ComPtr<SystemSettings::DataModel::DisplayMonitor>(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result);
  }
  return result;
}
