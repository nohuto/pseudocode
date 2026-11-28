/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x1803A8D48
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A7A1C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A8DC8 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x1803A9634 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1803D7C50 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
        InputDialMenuStateModel *this,
        const struct InputDialAppToolsInfo *a2)
{
  InputGlobalToolHandler *v2; // rcx
  int active; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  HWND v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)a2 + 28) )
  {
    v2 = (InputGlobalToolHandler *)*((_QWORD *)this + 45);
    v9 = *(_DWORD *)(104LL * *((unsigned int *)a2 + 6) + *(_QWORD *)a2);
    active = InputGlobalToolHandler::SetActiveTool(v2, (const enum InputDialCommon::InputDialMenuGlobalTool *)&v9, 1);
    v4 = active;
    if ( active < 0 )
    {
      v5 = 510LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)active);
      return v4;
    }
  }
  else
  {
    v7 = (HWND)*((_QWORD *)a2 + 4);
    if ( v7 )
    {
      active = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v7);
      v4 = active;
      if ( active < 0 )
      {
        v5 = 514LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
