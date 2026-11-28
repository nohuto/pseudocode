/*
 * XREFs of ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18007BF10
 * Callers:
 *     _Microsoft::Diagnostics::Utils::GetDeviceId_::_1_::dtor$5 @ 0x18005A27C (_Microsoft--Diagnostics--Utils--GetDeviceId_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback_::_1_::dtor$0 @ 0x18005A890 (_Microsoft--Diagnostics--CSettingsManager--LaunchConfigFlightClientWorkerCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTdhFacade::CTdhFacade_::_1_::dtor$1 @ 0x18005AD51 (_Microsoft--Diagnostics--CTdhFacade--CTdhFacade_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$0 @ 0x18009CCF2 (_Microsoft--Diagnostics--CSystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$7 @ 0x180122D19 (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
