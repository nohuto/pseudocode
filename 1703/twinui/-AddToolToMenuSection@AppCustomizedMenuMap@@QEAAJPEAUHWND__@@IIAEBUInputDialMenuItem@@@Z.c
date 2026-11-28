/*
 * XREFs of ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18001A6D4
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18001D494 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x18001D6C4 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x18001D82C (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180019C8C (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18001B1D8 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x18001E17C (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18001F870 (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18001F958 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18001FF78 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::AddToolToMenuSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        unsigned int insertionIndex,
        const InputDialMenuItem *menuItem)
{
  const InputDialMenuItem *v8; // rsi
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  AppCustomizedMenuMap *v10; // rcx
  HRESULT active; // eax
  AppCustomizedMenuMap *v12; // rcx
  unsigned int v13; // edi
  unsigned int v15; // edx
  std::shared_ptr<MenuSection> menuSection; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  std::vector<std::shared_ptr<MenuSection>> menuSectionsForView; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > isFound; // [rsp+A0h] [rbp+30h] BYREF
  HWND__ *_Keyval; // [rsp+A8h] [rbp+38h] BYREF

  _Keyval = viewWindow;
  v17 = -2LL;
  v8 = menuItem;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x181u,
    "AddToolToMenuSection: %d to menu section %d for 0x%08x",
    menuItem->Id,
    sectionId,
    (_DWORD)viewWindow);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this->_menuPerWindowMap,
    &isFound,
    &_Keyval);
  Ptr = isFound._Ptr;
  if ( isFound._Ptr == this->_menuPerWindowMap._Myhead )
    return 0LL;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
    &menuSectionsForView,
    &isFound._Ptr->_Myval.second.menuSections);
  LOBYTE(isFound._Ptr) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(
    v10,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *)&menuSection,
    &menuSectionsForView,
    sectionId,
    (bool *)&isFound);
  if ( !LOBYTE(isFound._Ptr) )
  {
LABEL_7:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSectionsForView);
    return 0LL;
  }
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(
    &menuSection,
    (const std::shared_ptr<MenuSection> *)menuSection._Ptr);
  active = MenuSection::AddTool(menuSection._Ptr, v8, insertionIndex);
  v13 = active;
  if ( active < 0 )
  {
    v15 = 399;
  }
  else
  {
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v12, &Ptr->_Myval.second);
    v13 = active;
    if ( active >= 0 )
    {
      if ( menuSection._Rep )
        std::_Ref_count_base::_Decref(menuSection._Rep);
      goto LABEL_7;
    }
    v15 = 401;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v15,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    active);
  if ( menuSection._Rep )
    std::_Ref_count_base::_Decref(menuSection._Rep);
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSectionsForView);
  return v13;
}
