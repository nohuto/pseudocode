/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a7ab45acc4a3a48734fe1c0ef6014968_@@@details@wil@@QEAA@XZ @ 0x1800F9514
 * Callers:
 *     _Microsoft::Diagnostics::CRunningTraceInfo::OnServiceStartup_::_1_::dtor$1 @ 0x1800F9E79 (_Microsoft--Diagnostics--CRunningTraceInfo--OnServiceStartup_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800378F8 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_a7ab45acc4a3a48734fe1c0ef6014968_>::~ScopeExitFn<_lambda_a7ab45acc4a3a48734fe1c0ef6014968_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::CRunningTraceInfo **)a1);
    Microsoft::Diagnostics::CRunningTraceInfo::Clear(*(Microsoft::Diagnostics::CRunningTraceInfo **)a1);
  }
}
