/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8909c0e603d9f8425ab3f170a0f8f8b8_@@@details@wil@@QEAA@XZ @ 0x1800BFC84
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::dtor$5 @ 0x1800912DB (_Microsoft--Diagnostics--CTriggerListener--StartProcessingTriggers_--_1_--dtor$5.c)
 * Callees:
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180003F30 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_8909c0e603d9f8425ab3f170a0f8f8b8_>::~ScopeExitFn<_lambda_8909c0e603d9f8425ab3f170a0f8f8b8_>(
        __int64 *a1)
{
  __int64 v1; // rdx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      *(void **)(v1 + 8));
  }
}
