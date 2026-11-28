/*
 * XREFs of ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18002A49C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor$4 @ 0x180047CDF (_Microsoft--Diagnostics--Utils--Os--GetDeviceId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$0 @ 0x18007751B (_Microsoft--Diagnostics--SystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$6 @ 0x1800965CD (_Microsoft--Diagnostics--Utils--Os--DumpProcess_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$0 @ 0x18016AE11 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::_EventTranscriptManager_::_1_::dtor$0 @ 0x18016B0F9 (_Microsoft--Diagnostics--EventTranscriptManager--_EventTranscriptManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$3 @ 0x1801ADBA3 (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$3.c)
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
