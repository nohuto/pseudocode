/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_bf3654e4bf8a0c4317b571058823355e_@@@details@wil@@QEAA@XZ @ 0x180277BA4
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$0 @ 0x1801F376B (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_bf3654e4bf8a0c4317b571058823355e_>::~ScopeExitFn<_lambda_bf3654e4bf8a0c4317b571058823355e_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(**(_QWORD **)a1);
  }
  return result;
}
