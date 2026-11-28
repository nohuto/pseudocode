/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8749801559dd7911745c91ec055bf811_@@@details@wil@@QEAA@XZ @ 0x1800D7CEC
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::SaveCurrentAlternativeTraceToRegistry_::_1_::dtor$0 @ 0x1800D85AF (_Microsoft--Diagnostics--CTraceManager--SaveCurrentAlternativeTraceToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_8749801559dd7911745c91ec055bf811_>::~ScopeExitFn<_lambda_8749801559dd7911745c91ec055bf811_>(
        Microsoft::Diagnostics::CTraceManager *a1)
{
  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    Microsoft::Diagnostics::CTraceManager::RemoveAlternativeTraceFromRegistry(a1);
  }
}
