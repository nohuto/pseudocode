/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_47d2fb858dfc7948242d6aa65ccf2176_@@@details@wil@@QEAA@XZ @ 0x1800B7EC8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback_::_1_::dtor$4 @ 0x1800BC31E (_Microsoft--Diagnostics--CScenarioManager--ScenarioLoadCallback_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_47d2fb858dfc7948242d6aa65ccf2176_>::~ScopeExitFn<_lambda_47d2fb858dfc7948242d6aa65ccf2176_>(
        WinRtInitializeWrapper *a1)
{
  if ( *((_BYTE *)a1 + 1) )
  {
    *((_BYTE *)a1 + 1) = 0;
    RoUninitialize(a1);
  }
}
