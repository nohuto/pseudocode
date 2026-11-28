/*
 * XREFs of wil::details::ScopeExitFn__lambda_96585a756eef116f11b12f6ba4468af9___::_ScopeExitFn__lambda_96585a756eef116f11b12f6ba4468af9___ @ 0x180369C28
 * Callers:
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$3 @ 0x18036A3E3 (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$3.c)
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$4 @ 0x18036A3EF (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_96585a756eef116f11b12f6ba4468af9___::_ScopeExitFn__lambda_96585a756eef116f11b12f6ba4468af9___(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x201u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
