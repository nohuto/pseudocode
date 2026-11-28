/*
 * XREFs of wil::details::ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___::_ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___ @ 0x18000CEA8
 * Callers:
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800CD3A0 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x1800CD591 (_Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___::_ScopeExitFn__lambda_a1299ba2c7190ed776515bc7f633ec26___(
        unsigned int **a1)
{
  unsigned int *v1; // rax
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    return wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0xDE1,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
             (const char *)*v1,
             v3);
  }
  return result;
}
