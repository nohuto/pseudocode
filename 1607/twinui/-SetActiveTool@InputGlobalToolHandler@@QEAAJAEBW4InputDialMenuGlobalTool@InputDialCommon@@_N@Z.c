/*
 * XREFs of ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D7C50
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1803A4F1C (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A76E8 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1803A8D48 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1803CA180 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D8A14 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1803D8FA8 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDia.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetActiveTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        bool a3)
{
  int active; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)this + 6) = *(_DWORD *)a2;
  active = InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(this, a2, a3);
  v6 = active;
  if ( active < 0 )
  {
    v7 = 422LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)active);
    return v6;
  }
  active = InputGlobalToolHandler::_UpdateInputDialAngleParameters(this, *(unsigned int *)a2);
  v6 = active;
  if ( active < 0 )
  {
    v7 = 424LL;
    goto LABEL_3;
  }
  return 0LL;
}
