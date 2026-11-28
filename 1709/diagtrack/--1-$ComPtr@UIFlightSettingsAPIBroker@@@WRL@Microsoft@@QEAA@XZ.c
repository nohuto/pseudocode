/*
 * XREFs of ??1?$ComPtr@UIFlightSettingsAPIBroker@@@WRL@Microsoft@@QEAA@XZ @ 0x180149EE0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$8 @ 0x180045CCD (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::_AsimovSharedPartAState_::_1_::dtor$8 @ 0x180046193 (_Microsoft--Diagnostics--AsimovSharedPartAState--_AsimovSharedPartAState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RegisterScenarioFlightId_::_1_::dtor$1 @ 0x1800C84AF (_Microsoft--Diagnostics--ScenarioManager--RegisterScenarioFlightId_--_1_--dtor$1.c)
 *     _UtilGetRingName_::_1_::dtor$0 @ 0x18014A8A2 (_UtilGetRingName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IFlightSettingsAPIBroker>::~ComPtr<IFlightSettingsAPIBroker>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
}
