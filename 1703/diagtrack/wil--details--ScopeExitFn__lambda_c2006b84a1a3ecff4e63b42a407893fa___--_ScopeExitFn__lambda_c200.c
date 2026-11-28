/*
 * XREFs of wil::details::ScopeExitFn__lambda_c2006b84a1a3ecff4e63b42a407893fa___::_ScopeExitFn__lambda_c2006b84a1a3ecff4e63b42a407893fa___ @ 0x180150098
 * Callers:
 *     _Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry_::_1_::dtor$0 @ 0x1801513DE (_Microsoft--Diagnostics--CRunningTraceInfo--SaveToRegistry_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_c2006b84a1a3ecff4e63b42a407893fa___::_ScopeExitFn__lambda_c2006b84a1a3ecff4e63b42a407893fa___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::CRunningTraceInfo **)a1);
  }
}
