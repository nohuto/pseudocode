/*
 * XREFs of wil::details::ScopeExitFn__lambda_ac7fc20c175f8fbacff0ae72b10cbe63___::_ScopeExitFn__lambda_ac7fc20c175f8fbacff0ae72b10cbe63___ @ 0x180109D54
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x18010F078 (_Microsoft--Diagnostics--CScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ac7fc20c175f8fbacff0ae72b10cbe63___::_ScopeExitFn__lambda_ac7fc20c175f8fbacff0ae72b10cbe63___(
        unsigned int **a1)
{
  unsigned int *v1; // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0xD8B,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1);
  }
  return result;
}
