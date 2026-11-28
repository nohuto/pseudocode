/*
 * XREFs of ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18029C6C0
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x18028D7BC (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F418 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180087E60 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::GetActiveToolInfo(
        AppCustomizedMenuMap *this,
        HWND__ *foregroundWindow,
        unsigned int *activeToolIndex,
        InputDialToolInfo *toolInfo,
        bool *isGlobal)
{
  HRESULT AggregateMenuItemsForView; // eax
  unsigned int v8; // ebx
  InputDialMenuItem *Myfirst; // rdx
  const std::wstring *v10; // rdx
  InputDialAppToolsInfo appToolsInfo; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *activeToolIndex = 0;
  *isGlobal = 0;
  memset(&appToolsInfo, 0, sizeof(appToolsInfo));
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(this, foregroundWindow, &appToolsInfo);
  v8 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    *activeToolIndex = appToolsInfo.ActiveToolIndex;
    *isGlobal = appToolsInfo.isGlobal;
    Myfirst = appToolsInfo.ToolList._Myfirst;
    toolInfo->Id = appToolsInfo.ToolList._Myfirst[*activeToolIndex].Id;
    v10 = (std::wstring *)((char *)&Myfirst->Text + 168 * *activeToolIndex);
    if ( &toolInfo->Text != v10 )
      std::wstring::assign(&toolInfo->Text, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3B8u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      AggregateMenuItemsForView);
  }
  std::vector<InputDialMenuItem>::_Tidy(&appToolsInfo.ToolList);
  return v8;
}
