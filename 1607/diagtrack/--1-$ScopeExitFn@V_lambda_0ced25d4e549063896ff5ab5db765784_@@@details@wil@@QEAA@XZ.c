/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0ced25d4e549063896ff5ab5db765784_@@@details@wil@@QEAA@XZ @ 0x18008F3E4
 * Callers:
 *     _Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$2 @ 0x180091300 (_Microsoft--Diagnostics--CUsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_0ced25d4e549063896ff5ab5db765784_>::~ScopeExitFn<_lambda_0ced25d4e549063896ff5ab5db765784_>(
        __int64 a1)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    *(_BYTE *)(a1 + 1) = 0;
    result = ThreadLocalStoragePointer[tls_index];
    *(_BYTE *)(result + 1) = 0;
  }
  return result;
}
