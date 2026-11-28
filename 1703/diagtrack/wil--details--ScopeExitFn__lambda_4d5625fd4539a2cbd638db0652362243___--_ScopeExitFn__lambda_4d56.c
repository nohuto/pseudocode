/*
 * XREFs of wil::details::ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___::_ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___ @ 0x18015006C
 * Callers:
 *     _Microsoft::Diagnostics::CRunningTraceInfo::OnServiceStartup_::_1_::dtor$1 @ 0x180150D7F (_Microsoft--Diagnostics--CRunningTraceInfo--OnServiceStartup_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800190B0 (-Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___::_ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(*(Microsoft::Diagnostics::CRunningTraceInfo **)a1);
    Microsoft::Diagnostics::CRunningTraceInfo::Clear(*(Microsoft::Diagnostics::CRunningTraceInfo **)a1);
  }
}
