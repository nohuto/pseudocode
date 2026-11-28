/*
 * XREFs of ??1?$HandleT@UThreadPoolTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B72C4
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$1 @ 0x18008CF3B (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::~HandleT<ThreadPoolTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
}
