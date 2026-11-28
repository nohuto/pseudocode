/*
 * XREFs of ??1?$HandleT@UThreadPoolTimerTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BF7C0
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$2 @ 0x18008D937 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<ThreadPoolTimerTraits>::~HandleT<ThreadPoolTimerTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTimerTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
}
