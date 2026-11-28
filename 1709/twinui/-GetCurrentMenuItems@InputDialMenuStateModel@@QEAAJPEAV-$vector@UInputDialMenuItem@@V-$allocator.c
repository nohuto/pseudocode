/*
 * XREFs of ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028CB70
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FC5C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FD40 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180290844 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028B838 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::GetCurrentMenuItems(
        InputDialMenuStateModel *this,
        std::vector<InputDialMenuItem> *menuItems)
{
  HRESULT AggregateMenuItemsForView; // eax
  unsigned int v5; // ebx
  const char *v7; // r9
  InputDialAppToolsInfo aggregatedAppToolsInfo; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v10; // [rsp+70h] [rbp+8h]

  memset(&aggregatedAppToolsInfo, 0, sizeof(aggregatedAppToolsInfo));
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                &this->_appCustomizedMenuMap,
                                this->_foregroundApp,
                                &aggregatedAppToolsInfo);
  v5 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    try
    {
      std::vector<InputDialMenuItem>::operator=(menuItems, &aggregatedAppToolsInfo.ToolList);
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialstatemachine.cpp",
        "na",
        0x92u,
        "CurrentMenuItems: _foregroundApp=0x%08x, size=%d",
        this->_foregroundApp,
        menuItems->_Mylast - menuItems->_Myfirst);
    }
    catch ( ... )
    {
      v10 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              0x94u,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              v7);
      std::vector<InputDialMenuItem>::_Tidy(&aggregatedAppToolsInfo.ToolList);
      return v10;
    }
    std::vector<InputDialMenuItem>::_Tidy(&aggregatedAppToolsInfo.ToolList);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Du,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AggregateMenuItemsForView);
    std::vector<InputDialMenuItem>::_Tidy(&aggregatedAppToolsInfo.ToolList);
    return v5;
  }
}
