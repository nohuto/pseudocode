/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0832321b1de57c108f53768c2e241322_@@@details@wil@@QEAA@XZ @ 0x1800C00EC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::WriteScenarioParseResults_::_1_::dtor$1 @ 0x18008F22E (_Microsoft--Diagnostics--CScenarioManager--WriteScenarioParseResults_--_1_--dtor$1.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_0832321b1de57c108f53768c2e241322_>::~ScopeExitFn<_lambda_0832321b1de57c108f53768c2e241322_>(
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
             (void *)0xA38,
             (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
             (const char *)*v1);
  }
  return result;
}
