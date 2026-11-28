/*
 * XREFs of ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A4584
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A623C (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18001AA10 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x1802A3C04 (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802A77AC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802C8FBC (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::SetActiveToHighlightedTool(InputDialMenuStateModel *this)
{
  unsigned int *p_ActiveToolIndex; // rsi
  HRESULT active; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  bool m_shouldRun; // al
  wil::details::ScopeExitFn<<lambda_a0d1230963904a2f74e50dd1e4979f12> > failureCleanup; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+60h] [rbp+8h] BYREF

  p_ActiveToolIndex = &this->_selectedTool.ActiveToolIndex;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x205u,
    "SetActiveToHighlightedTool: _selectedTool.ActiveToolIndex=%d",
    this->_selectedTool.ActiveToolIndex);
  exitFunctor.hState = (void **)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&failureCleanup,
    &exitFunctor);
  active = AppCustomizedMenuMap::SetActiveToolIndex(
             &this->_appCustomizedMenuMap,
             this->_foregroundApp,
             *p_ActiveToolIndex);
  v4 = active;
  if ( active < 0 )
  {
    v5 = 528;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active);
    m_shouldRun = failureCleanup.m_shouldRun;
    goto LABEL_7;
  }
  active = AppCustomizedMenuMap::GetActiveToolInfo(
             &this->_appCustomizedMenuMap,
             this->_foregroundApp,
             p_ActiveToolIndex,
             &this->_selectedTool.ToolInfo,
             &this->_selectedTool.IsGlobal);
  v4 = active;
  if ( active < 0 )
  {
    v5 = 534;
    goto LABEL_5;
  }
  InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 0);
  m_shouldRun = 0;
  v4 = 0;
LABEL_7:
  if ( m_shouldRun )
  {
    failureCleanup.m_shouldRun = 0;
    lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()((__int64 *)&failureCleanup);
  }
  return v4;
}
