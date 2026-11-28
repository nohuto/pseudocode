/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A623C
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A63B8 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6EE8 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18001DF08 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A3EB4 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A4584 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A761C (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A7700 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessClickDismissMenuEvent(InputDialMenuStateModel *this)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  HRESULT CurrentMenuItems; // eax
  unsigned int v5; // edx
  __int64 ActiveToolIndex; // r8
  std::vector<InputDialMenuItem> menuItems; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  InputDialCommon::InputDialMenuGlobalTool activeTool; // [rsp+58h] [rbp+10h] BYREF

  v2 = InputDialMenuStateModel::_SetupToolPreview(this);
  if ( v2 >= 0 )
  {
    v2 = InputDialMenuStateModel::SetActiveToHighlightedTool(this);
    if ( v2 < 0 )
    {
      v3 = 864;
      goto LABEL_3;
    }
    memset(&menuItems, 0, sizeof(menuItems));
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems(this, &menuItems);
    v2 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v5 = 868;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        CurrentMenuItems);
LABEL_19:
      std::vector<InputDialMenuItem>::_Tidy(&menuItems);
      return (unsigned int)v2;
    }
    ActiveToolIndex = this->_selectedTool.ActiveToolIndex;
    if ( (unsigned int)ActiveToolIndex >= (unsigned int)(menuItems._Mylast - menuItems._Myfirst) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147467259);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x367u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        -2147467259);
      __debugbreak();
    }
    if ( this->_selectedTool.IsGlobal )
    {
      activeTool = menuItems._Myfirst[ActiveToolIndex].Id;
      CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(this->_globalToolsHandler._Ptr, &activeTool, 0);
      v2 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v5 = 877;
        goto LABEL_17;
      }
    }
    else
    {
      CurrentMenuItems = InputDialMenuStateModel::_SendCustomToolActivationToApp(this, ActiveToolIndex);
      v2 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v5 = 881;
        goto LABEL_17;
      }
    }
    v2 = 0;
    goto LABEL_19;
  }
  v3 = 858;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v3,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v2);
  return (unsigned int)v2;
}
