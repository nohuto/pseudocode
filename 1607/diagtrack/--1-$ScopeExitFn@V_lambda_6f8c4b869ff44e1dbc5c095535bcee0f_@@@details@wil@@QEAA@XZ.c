/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_6f8c4b869ff44e1dbc5c095535bcee0f_@@@details@wil@@QEAA@XZ @ 0x180138548
 * Callers:
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::Execute_::_1_::dtor$7 @ 0x180139AFA (_Microsoft--Diagnostics--CRunExeWithArgsAction--Execute_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_6f8c4b869ff44e1dbc5c095535bcee0f_>::~ScopeExitFn<_lambda_6f8c4b869ff44e1dbc5c095535bcee0f_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
