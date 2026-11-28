/*
 * XREFs of ??1?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B72AC
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$2 @ 0x18008CF4B (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::~HandleT<ThreadPoolCallbackEnvironmentTraits>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
}
