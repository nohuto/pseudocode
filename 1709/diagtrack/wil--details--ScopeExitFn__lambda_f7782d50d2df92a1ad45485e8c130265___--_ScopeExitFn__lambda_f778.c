/*
 * XREFs of wil::details::ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___::_ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___ @ 0x180130708
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$3 @ 0x180130D0C (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$3.c)
 * Callees:
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800784A8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___::_ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
      (__int64)Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName);
  }
}
