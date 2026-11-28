/*
 * XREFs of ??1?$HandleT@UPowerNotifyTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BF7A8
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$10 @ 0x18008D9CC (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<PowerNotifyTraits>::~HandleT<PowerNotifyTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<PowerNotifyTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
}
