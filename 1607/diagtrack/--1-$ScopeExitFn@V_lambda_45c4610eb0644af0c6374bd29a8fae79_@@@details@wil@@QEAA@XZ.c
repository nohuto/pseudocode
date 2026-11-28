/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_45c4610eb0644af0c6374bd29a8fae79_@@@details@wil@@QEAA@XZ @ 0x1800B7E90
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x1800BCB65 (_Microsoft--Diagnostics--CScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_45c4610eb0644af0c6374bd29a8fae79_>::~ScopeExitFn<_lambda_45c4610eb0644af0c6374bd29a8fae79_>(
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
             3162LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1);
  }
  return result;
}
