/*
 * XREFs of ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802A5D78
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802A6A68 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::UpdateToolIndexOnClick(InputDialMenuStateModel *this, int index)
{
  HRESULT AggregateMenuItemsForView; // eax
  unsigned int v5; // ebx
  signed __int64 v6; // rdx
  unsigned int ActiveToolIndex; // eax
  InputDialAppToolsInfo aggregatedAppToolsInfo; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  memset(&aggregatedAppToolsInfo, 0, sizeof(aggregatedAppToolsInfo));
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                &this->_appCustomizedMenuMap,
                                this->_foregroundApp,
                                &aggregatedAppToolsInfo);
  v5 = 0;
  if ( AggregateMenuItemsForView < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xB7u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AggregateMenuItemsForView);
    __debugbreak();
  }
  v6 = aggregatedAppToolsInfo.ToolList._Mylast - aggregatedAppToolsInfo.ToolList._Myfirst;
  ActiveToolIndex = this->_selectedTool.ActiveToolIndex;
  if ( index < (int)v6 )
  {
    this->_selectedTool.ActiveToolIndex = index;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0xC4u,
      "UpdateToolIndexOnClick: index=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.ActiveToolIndex.new=%d",
      index,
      v6,
      ActiveToolIndex,
      index);
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBDu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      -2147024809);
  }
  std::vector<InputDialMenuItem>::_Tidy(&aggregatedAppToolsInfo.ToolList);
  return v5;
}
