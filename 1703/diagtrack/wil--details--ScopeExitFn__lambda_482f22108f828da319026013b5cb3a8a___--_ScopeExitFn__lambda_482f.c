/*
 * XREFs of wil::details::ScopeExitFn__lambda_482f22108f828da319026013b5cb3a8a___::_ScopeExitFn__lambda_482f22108f828da319026013b5cb3a8a___ @ 0x180109D38
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback_::_1_::dtor$8 @ 0x18010E0DC (_Microsoft--Diagnostics--CScenarioManager--ScenarioLoadCallback_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_482f22108f828da319026013b5cb3a8a___::_ScopeExitFn__lambda_482f22108f828da319026013b5cb3a8a___(
        WinRtInitializeWrapper *a1)
{
  if ( *((_BYTE *)a1 + 1) )
  {
    *((_BYTE *)a1 + 1) = 0;
    RoUninitialize(a1);
  }
}
