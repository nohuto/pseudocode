/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b24ace93b7b76e932786bb1c8736db2a_@@@details@wil@@QEAA@XZ @ 0x1800AAA20
 * Callers:
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800ACCD8 (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     _Microsoft::Diagnostics::CUtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x1800ACF58 (_Microsoft--Diagnostics--CUtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b24ace93b7b76e932786bb1c8736db2a_::operator() @ 0x1800AB12C (_lambda_b24ace93b7b76e932786bb1c8736db2a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_b24ace93b7b76e932786bb1c8736db2a_>::~ScopeExitFn<_lambda_b24ace93b7b76e932786bb1c8736db2a_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_b24ace93b7b76e932786bb1c8736db2a_::operator()();
  }
  return result;
}
