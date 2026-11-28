/*
 * XREFs of ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D058
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18001D99C (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A43A4 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1802A4450 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18001D13C (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A7700 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(InputDialMenuStateModel *this)
{
  unsigned int ActiveToolIndex; // ebx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x582u,
    "_UpdateMenuWithProgrammaticToolActivation");
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  ActiveToolIndex = this->_selectedTool.ActiveToolIndex;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x588u,
    "Highlighted Tool Index: highLightedToolIndex=%d",
    ActiveToolIndex);
  if ( this->_menuVisibility <= (unsigned int)Dismissed )
    return 0LL;
  v4 = this->_stateModelHandler->SelectMenuItem(this->_stateModelHandler, ActiveToolIndex);
  if ( v4 >= 0 )
  {
    this->_stateModelHandler->CancelToolPreviewDismissTimer(this->_stateModelHandler);
    v4 = InputDialMenuStateModel::_SetupToolPreview(this);
    if ( v4 >= 0 )
      return 0LL;
    v5 = 1429;
  }
  else
  {
    v5 = 1427;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v4);
  return (unsigned int)v4;
}
