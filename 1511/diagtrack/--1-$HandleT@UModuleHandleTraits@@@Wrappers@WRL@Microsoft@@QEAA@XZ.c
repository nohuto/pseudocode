/*
 * XREFs of ??1?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800092C4
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CTracer_::_1_::dtor$2 @ 0x18008DC4C (_Microsoft--Diagnostics--CTracer--CTracer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback_::_1_::dtor$0 @ 0x18008DCE1 (_Microsoft--Diagnostics--CSettingsManager--LaunchConfigFlightClientWorkerCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceClass_::_1_::dtor$0 @ 0x18008DCF3 (_Microsoft--Diagnostics--Utils--GetDeviceClass_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$6 @ 0x180096542 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::GetDeviceId_::_1_::dtor$4 @ 0x180098568 (_Microsoft--Diagnostics--Utils--GetDeviceId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$0 @ 0x180098BBE (_Microsoft--Diagnostics--CSystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$7 @ 0x1800E61B1 (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::~HandleT<ModuleHandleTraits>(_QWORD *a1)
{
  *a1 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  return Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(a1);
}
