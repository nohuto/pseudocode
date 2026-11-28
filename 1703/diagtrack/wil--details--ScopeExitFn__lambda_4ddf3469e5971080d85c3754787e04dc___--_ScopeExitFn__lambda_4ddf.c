/*
 * XREFs of wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___ @ 0x1800F60D8
 * Callers:
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800F900C (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x1800F936F (_Microsoft--Diagnostics--CUtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4ddf3469e5971080d85c3754787e04dc_::operator() @ 0x1800F6650 (_lambda_4ddf3469e5971080d85c3754787e04dc_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_4ddf3469e5971080d85c3754787e04dc_::operator()();
  }
  return result;
}
