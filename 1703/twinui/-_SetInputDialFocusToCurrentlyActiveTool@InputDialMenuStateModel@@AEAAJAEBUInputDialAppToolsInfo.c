/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x18001D258
 * Callers:
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18001D1E0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A657C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x1800182D8 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18001DF08 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
        InputDialMenuStateModel *this,
        const InputDialAppToolsInfo *activeToolInfo)
{
  InputGlobalToolHandler *Ptr; // rcx
  HRESULT active; // ebx
  unsigned int v5; // edx
  HWND__ *inputSink; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  InputDialCommon::InputDialMenuGlobalTool activeTool; // [rsp+38h] [rbp+10h] BYREF

  if ( activeToolInfo->isGlobal )
  {
    if ( this->_isMenuSuppressed )
      return 0LL;
    Ptr = this->_globalToolsHandler._Ptr;
    activeTool = activeToolInfo->ToolList._Myfirst[activeToolInfo->ActiveToolIndex].Id;
    active = InputGlobalToolHandler::SetActiveTool(Ptr, &activeTool, 1);
    if ( active >= 0 )
      return 0LL;
    v5 = 578;
  }
  else
  {
    inputSink = activeToolInfo->inputSink;
    if ( !inputSink )
      return 0LL;
    active = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(inputSink);
    if ( active >= 0 )
      return 0LL;
    v5 = 583;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active);
  return (unsigned int)active;
}
