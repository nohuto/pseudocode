/*
 * XREFs of wil::details::ScopeExitFn__lambda_4bb848ae1d42bddab78f36c0323d69c5___::_ScopeExitFn__lambda_4bb848ae1d42bddab78f36c0323d69c5___ @ 0x180164720
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$5 @ 0x18016714C (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4bb848ae1d42bddab78f36c0323d69c5___::_ScopeExitFn__lambda_4bb848ae1d42bddab78f36c0323d69c5___(
        __int64 a1)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    *(_BYTE *)(a1 + 1) = 0;
    result = ThreadLocalStoragePointer[tls_index];
    *(_BYTE *)(result + 4) = 0;
  }
  return result;
}
