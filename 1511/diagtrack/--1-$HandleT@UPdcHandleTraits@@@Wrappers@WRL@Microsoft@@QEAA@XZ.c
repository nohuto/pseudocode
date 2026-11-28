/*
 * XREFs of ??1?$HandleT@UPdcHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7264
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager_::_1_::dtor$7 @ 0x180098FA9 (_Microsoft--Diagnostics--CLifetimeManager--CLifetimeManager_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::~HandleT<PdcHandleTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
}
