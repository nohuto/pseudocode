/*
 * XREFs of ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1800C93D4
 * Callers:
 *     _Microsoft::Diagnostics::CTdhFacade::CTdhFacade_::_1_::dtor$1 @ 0x18009130B (_Microsoft--Diagnostics--CTdhFacade--CTdhFacade_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor$4 @ 0x180092267 (_Microsoft--Diagnostics--Utils--Os--GetDeviceId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback_::_1_::dtor$0 @ 0x180092379 (_Microsoft--Diagnostics--CSettingsManager--LaunchConfigFlightClientWorkerCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$0 @ 0x1800ED18E (_Microsoft--Diagnostics--CSystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcess_::_1_::dtor$10 @ 0x18017F3B3 (_Microsoft--Diagnostics--CGetProcessDumpActionDef--DumpProcess_--_1_--dtor$10.c)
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
