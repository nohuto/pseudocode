/*
 * XREFs of wil::details::ScopeExitFn__lambda_a70f58823ebbf5428d6aaf3fa5c0d8fa___::_ScopeExitFn__lambda_a70f58823ebbf5428d6aaf3fa5c0d8fa___ @ 0x18015D578
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::TriggerListenerThread_::_1_::dtor$1 @ 0x18008D7DF (_Microsoft--Diagnostics--CTriggerListener--TriggerListenerThread_--_1_--dtor$1.c)
 * Callees:
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x1800ED4B4 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a70f58823ebbf5428d6aaf3fa5c0d8fa___::_ScopeExitFn__lambda_a70f58823ebbf5428d6aaf3fa5c0d8fa___(
        __int64 a1)
{
  void **v1; // rdx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(void ***)a1;
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      *v1);
  }
}
