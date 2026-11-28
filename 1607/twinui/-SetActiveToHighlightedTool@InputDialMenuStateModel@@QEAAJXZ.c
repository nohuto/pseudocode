/*
 * XREFs of ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1803A5118
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A76E8 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x1803A394C (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1803A9090 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x1803C5A74 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1803CA97C (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::SetActiveToHighlightedTool(InputDialMenuStateModel *this)
{
  unsigned int *v2; // rsi
  int active; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char v6; // al
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  InputDialMenuStateModel *v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = (unsigned int *)((char *)this + 616);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    451,
    "SetActiveToHighlightedTool: _selectedTool.ActiveToolIndex=%d",
    *((_DWORD *)this + 154));
  v11 = this;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v8, &v11);
  active = AppCustomizedMenuMap::SetActiveToolIndex(
             (InputDialMenuStateModel *)((char *)this + 8),
             *((HWND *)this + 40),
             *v2);
  v4 = active;
  if ( active < 0 )
  {
    v5 = 462LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    v6 = v9;
    goto LABEL_7;
  }
  active = AppCustomizedMenuMap::GetActiveToolInfo(
             (InputDialMenuStateModel *)((char *)this + 8),
             *((HWND *)this + 40),
             v2,
             (InputDialMenuStateModel *)((char *)this + 544),
             (bool *)this + 536);
  v4 = active;
  if ( active < 0 )
  {
    v5 = 468LL;
    goto LABEL_5;
  }
  InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 0);
  v6 = 0;
  v4 = 0;
LABEL_7:
  if ( v6 )
  {
    v9 = 0;
    lambda_a0d1230963904a2f74e50dd1e4979f12_::operator()(&v8);
  }
  return v4;
}
