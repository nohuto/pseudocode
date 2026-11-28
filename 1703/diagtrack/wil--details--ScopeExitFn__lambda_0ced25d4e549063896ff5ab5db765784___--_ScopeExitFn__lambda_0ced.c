/*
 * XREFs of wil::details::ScopeExitFn__lambda_0ced25d4e549063896ff5ab5db765784___::_ScopeExitFn__lambda_0ced25d4e549063896ff5ab5db765784___ @ 0x1800DDFCC
 * Callers:
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$2 @ 0x1800E03BE (_Microsoft--Diagnostics--CUsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_0ced25d4e549063896ff5ab5db765784___::_ScopeExitFn__lambda_0ced25d4e549063896ff5ab5db765784___(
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
