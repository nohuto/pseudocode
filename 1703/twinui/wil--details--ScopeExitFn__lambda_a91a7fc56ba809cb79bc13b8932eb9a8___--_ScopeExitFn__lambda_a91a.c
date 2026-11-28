/*
 * XREFs of wil::details::ScopeExitFn__lambda_a91a7fc56ba809cb79bc13b8932eb9a8___::_ScopeExitFn__lambda_a91a7fc56ba809cb79bc13b8932eb9a8___ @ 0x180369C7C
 * Callers:
 *     __lambda_a540c699486e673623ea07a2f4f32bca_::operator()_::_1_::dtor$5 @ 0x18036A3FB (__lambda_a540c699486e673623ea07a2f4f32bca_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a91a7fc56ba809cb79bc13b8932eb9a8___::_ScopeExitFn__lambda_a91a7fc56ba809cb79bc13b8932eb9a8___(
        unsigned __int16 *a1)
{
  const char *v2; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    *((_BYTE *)a1 + 2) = 0;
    if ( !IsPPIEdition() && !UnregisterHotKey(0LL, *a1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0x201u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
