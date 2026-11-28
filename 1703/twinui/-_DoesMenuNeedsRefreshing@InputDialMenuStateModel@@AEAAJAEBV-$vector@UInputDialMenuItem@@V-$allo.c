/*
 * XREFs of ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x1802A603C
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6158 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1802C68A0 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_DoesMenuNeedsRefreshing(
        InputDialMenuStateModel *this,
        const std::vector<InputDialMenuItem> *menuItems,
        bool *menuNeedsRefreshing)
{
  HRESULT AppToolsIdCollection; // eax
  unsigned int v6; // ebx
  unsigned int *Myfirst; // r10
  __int64 i; // r8
  std::vector<unsigned int> toolIdsOnMenu; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *menuNeedsRefreshing = 1;
  memset(&toolIdsOnMenu, 0, sizeof(toolIdsOnMenu));
  AppToolsIdCollection = AppCustomizedMenuMap::GetAppToolsIdCollection(
                           &this->_appCustomizedMenuMap,
                           this->_foregroundApp,
                           &toolIdsOnMenu);
  v6 = AppToolsIdCollection;
  if ( AppToolsIdCollection >= 0 )
  {
    Myfirst = toolIdsOnMenu._Myfirst;
    if ( menuItems->_Mylast - menuItems->_Myfirst == toolIdsOnMenu._Mylast - toolIdsOnMenu._Myfirst )
    {
      *menuNeedsRefreshing = 0;
      for ( i = 0LL;
            (unsigned int)i < (unsigned __int64)(menuItems->_Mylast - menuItems->_Myfirst);
            i = (unsigned int)(i + 1) )
      {
        if ( menuItems->_Myfirst[(unsigned int)i].Id != Myfirst[i] )
        {
          *menuNeedsRefreshing = 1;
          break;
        }
      }
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x251u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      AppToolsIdCollection);
  }
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&toolIdsOnMenu);
  return v6;
}
