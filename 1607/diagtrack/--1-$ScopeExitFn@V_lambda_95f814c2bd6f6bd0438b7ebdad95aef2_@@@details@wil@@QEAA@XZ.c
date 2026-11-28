/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_95f814c2bd6f6bd0438b7ebdad95aef2_@@@details@wil@@QEAA@XZ @ 0x180102314
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::dtor$5 @ 0x180057375 (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--dtor$5.c)
 * Callees:
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x18009CDF8 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_95f814c2bd6f6bd0438b7ebdad95aef2_>::~ScopeExitFn<_lambda_95f814c2bd6f6bd0438b7ebdad95aef2_>(
        __int64 a1)
{
  void **v1; // rdx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(void ***)a1;
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(xmmword_1801CF040, *v1);
  }
}
