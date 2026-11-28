/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18001A2C8
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18001D99C (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180019C8C (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x18001B4C8 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x18001E13C (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18001E358 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18001F870 (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18001F958 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18001FF78 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        HWND__ *foregroundWindow,
        unsigned int sectionId,
        unsigned int itemId)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  AppCustomizedMenuMap *v9; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v10; // rdi
  __int64 v11; // rdi
  unsigned int ItemIndexFromId; // eax
  unsigned int v13; // r14d
  AppCustomizedMenuMap *v14; // rcx
  unsigned int v15; // eax
  std::wstring *p_appId; // r8
  HRESULT v17; // eax
  unsigned int v18; // esi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > menuSectionIterator; // [rsp+48h] [rbp-11h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > result; // [rsp+50h] [rbp-9h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSectionsForView; // [rsp+58h] [rbp-1h] BYREF
  std::shared_ptr<MenuSection> menuSection; // [rsp+70h] [rbp+17h] BYREF
  std::_Ref_count_base *v24; // [rsp+80h] [rbp+27h]
  __int64 v25; // [rsp+88h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+57h]
  HWND__ *_Keyval; // [rsp+C0h] [rbp+67h] BYREF

  _Keyval = viewWindow;
  v25 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1CBu,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    itemId,
    sectionId,
    (_DWORD)viewWindow);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this->_menuPerWindowMap,
    &result,
    &_Keyval);
  Ptr = result._Ptr;
  if ( result._Ptr == this->_menuPerWindowMap._Myhead )
    return 0LL;
  if ( result._Ptr->_Myval.first != foregroundWindow
    && (!(unsigned int)IsShellFrameWindow(foregroundWindow)
     || (HWND__ *const)GetModernAppWindow(foregroundWindow) != Ptr->_Myval.first) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1EAu,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)foregroundWindow);
    return 0LL;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
    (std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast,
    &Ptr->_Myval.second.menuSections);
  LOBYTE(menuSectionIterator._Ptr) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(
    v9,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *)&result,
    (std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast,
    sectionId,
    (bool *)&menuSectionIterator);
  if ( !LOBYTE(menuSectionIterator._Ptr) )
  {
LABEL_13:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy((std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast);
    return 0LL;
  }
  v10 = result._Ptr;
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(
    (std::shared_ptr<MenuSection> *)&menuSection._Rep,
    (const std::shared_ptr<MenuSection> *)result._Ptr);
  v11 = ((char *)v10 - (char *)menuSectionsForView._Mylast) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(
                      (MenuSection *)menuSection._Rep,
                      &itemId,
                      (bool *)&menuSectionIterator);
  v13 = ItemIndexFromId;
  if ( !LOBYTE(menuSectionIterator._Ptr) )
  {
LABEL_11:
    if ( v24 )
      std::_Ref_count_base::_Decref(v24);
    goto LABEL_13;
  }
  *(_QWORD *)&Ptr->_Myval.second.previouslyActiveTool.viewIndex = *(_QWORD *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex;
  v14 = (AppCustomizedMenuMap *)Ptr->_Myval.second.currentlyActiveTool.itemId;
  Ptr->_Myval.second.previouslyActiveTool.itemId = (unsigned int)v14;
  result._Ptr = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)__PAIR64__(sectionId, AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(v14, (const std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast, v11, ItemIndexFromId));
  v15 = itemId;
  *(std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex = result;
  Ptr->_Myval.second.currentlyActiveTool.itemId = v15;
  p_appId = &this->_appId;
  if ( this->_appId._Myres >= 8 )
    p_appId = (std::wstring *)p_appId->_Bx._Ptr;
  v17 = MenuSection::Invoke(menuSectionsForView._Mylast[(unsigned int)v11]._Ptr, itemId, p_appId->_Bx._Buf);
  v18 = v17;
  if ( v17 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1E4u,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      Ptr->_Myval.second.currentlyActiveTool.viewIndex,
      v11,
      v13);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1E3u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v17);
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  std::vector<std::shared_ptr<MenuSection>>::_Tidy((std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast);
  return v18;
}
