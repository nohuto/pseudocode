/*
 * XREFs of ??1?$HandleT@UWaitThreadPoolWorkTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B72DC
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$3 @ 0x18008CF5B (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$13 @ 0x18008D4A2 (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$13 @ 0x18008E066 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::~HandleT<WaitThreadPoolWorkTraits>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
}
