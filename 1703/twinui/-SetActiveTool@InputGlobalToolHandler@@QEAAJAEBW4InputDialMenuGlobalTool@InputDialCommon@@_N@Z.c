/*
 * XREFs of ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18001DF08
 * Callers:
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x18001D258 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1802A4450 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A623C (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1802C8AD0 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 * Callees:
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18001DE74 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x18001EF28 (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802D1434 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetActiveTool(
        InputGlobalToolHandler *this,
        InputDialCommon::InputDialMenuGlobalTool *activeTool,
        bool routeAllTools)
{
  HRESULT active; // eax
  unsigned int v6; // ebx
  InputGlobalToolHandler::InputDialAngleParameters c_defaultInputDialAngleParameters; // rbx
  HRESULT GlobalToolActions; // eax
  HRESULT v9; // edi
  std::wstring *p_appId; // rcx
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool found; // [rsp+40h] [rbp+8h] BYREF

  this->_activeTool = *activeTool;
  active = InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(this, activeTool, routeAllTools);
  v6 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1C6u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      active);
    return v6;
  }
  if ( *activeTool )
  {
    if ( *activeTool == Scroll )
      goto LABEL_6;
    if ( *activeTool == Zoom )
    {
      p_appId = &this->_appId;
      found = 0;
      if ( this->_appId._Myres >= 8 )
        p_appId = (std::wstring *)p_appId->_Bx._Ptr;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(p_appId->_Bx._Buf, Zoom, &found, 0, 0LL);
      v9 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v12 = 745;
        goto LABEL_17;
      }
      if ( !found )
        goto LABEL_6;
    }
    c_defaultInputDialAngleParameters = this->c_defaultInputDialAngleParameters;
  }
  else
  {
    c_defaultInputDialAngleParameters = this->c_volumeToolInputDialAngleParameters;
  }
  GlobalToolActions = InputDialPlatformHelpers::SetInputDialAngleParameters(
                        c_defaultInputDialAngleParameters.Mode,
                        c_defaultInputDialAngleParameters.ResolutionIn100thDegree);
  v9 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    this->_inputDialAngleParameters = c_defaultInputDialAngleParameters;
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  v12 = 773;
LABEL_17:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    GlobalToolActions);
LABEL_7:
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1C8u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v9);
  return (unsigned int)v9;
}
