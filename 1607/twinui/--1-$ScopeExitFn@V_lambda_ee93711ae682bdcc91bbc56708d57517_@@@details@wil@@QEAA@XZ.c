/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ee93711ae682bdcc91bbc56708d57517_@@@details@wil@@QEAA@XZ @ 0x1804518D4
 * Callers:
 *     __lambda_c65bf18cf5130940de594e984f3aaeb4_::operator()_::_1_::dtor$1 @ 0x180451AE6 (__lambda_c65bf18cf5130940de594e984f3aaeb4_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_ee93711ae682bdcc91bbc56708d57517_>::~ScopeExitFn<_lambda_ee93711ae682bdcc91bbc56708d57517_>(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x132,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
