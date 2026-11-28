/*
 * XREFs of ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6158
 * Callers:
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6C5C (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6EE8 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A72D4 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x18001D2AC (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A3EB4 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x1802A603C (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allo.c)
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A752C (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_EnsureMenuPopulated(InputDialMenuStateModel *this)
{
  HRESULT CurrentMenuItems; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  std::vector<InputDialMenuItem> menuItems; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  bool menuNeedsRefreshing; // [rsp+58h] [rbp+10h] BYREF

  InputDialMenuStateModel::UpdateActiveApp(this);
  memset(&menuItems, 0, sizeof(menuItems));
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems(this, &menuItems);
  v3 = CurrentMenuItems;
  if ( CurrentMenuItems >= 0 )
  {
    if ( this->_isMenuPopulated )
    {
      CurrentMenuItems = InputDialMenuStateModel::_DoesMenuNeedsRefreshing(this, &menuItems, &menuNeedsRefreshing);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v4 = 637;
        goto LABEL_12;
      }
      if ( menuNeedsRefreshing )
      {
        CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, &menuItems);
        v3 = CurrentMenuItems;
        if ( CurrentMenuItems < 0 )
        {
          v4 = 640;
          goto LABEL_12;
        }
      }
    }
    else
    {
      CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(this, &menuItems);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v4 = 631;
        goto LABEL_12;
      }
      this->_isMenuPopulated = 1;
    }
    v3 = 0;
    goto LABEL_14;
  }
  v4 = 627;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    CurrentMenuItems);
LABEL_14:
  std::vector<InputDialMenuItem>::_Tidy(&menuItems);
  return v3;
}
