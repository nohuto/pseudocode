/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_c2006b84a1a3ecff4e63b42a407893fa_@@@details@wil@@QEAA@XZ @ 0x1800F9544
 * Callers:
 *     _Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry_::_1_::dtor$0 @ 0x1800FA49B (_Microsoft--Diagnostics--CRunningTraceInfo--SaveToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_c2006b84a1a3ecff4e63b42a407893fa_>::~ScopeExitFn<_lambda_c2006b84a1a3ecff4e63b42a407893fa_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::CRunningTraceInfo **)a1);
  }
}
