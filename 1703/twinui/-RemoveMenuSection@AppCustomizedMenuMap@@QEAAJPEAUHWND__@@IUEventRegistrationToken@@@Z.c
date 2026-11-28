/*
 * XREFs of ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18001A900
 * Callers:
 *     ?Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z @ 0x18001EB70 (-Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180019C8C (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18001B1D8 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z @ 0x18001E308 (-Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18001F870 (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18001F958 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z @ 0x18001FA04 (-erase@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18001FF78 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::RemoveMenuSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        EventRegistrationToken token)
{
  std::shared_ptr<MenuSection> *Ptr; // rbx
  AppCustomizedMenuMap *v8; // rcx
  AppCustomizedMenuMap *v9; // rcx
  HRESULT active; // eax
  unsigned int v11; // ebx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > menuSectionIterator; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  std::shared_ptr<MenuSection> menuSection; // [rsp+40h] [rbp-30h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSectionsForView; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > isFound; // [rsp+90h] [rbp+20h] BYREF
  HWND__ *_Keyval; // [rsp+98h] [rbp+28h] BYREF

  _Keyval = viewWindow;
  v14 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x168u,
    "RemoveMenuSection: %d for 0x%08x",
    sectionId,
    (_DWORD)viewWindow);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this->_menuPerWindowMap,
    (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&isFound,
    &_Keyval);
  Ptr = isFound._Ptr;
  if ( isFound._Ptr == (std::shared_ptr<MenuSection> *)this->_menuPerWindowMap._Myhead )
    return 0LL;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
    &menuSectionsForView,
    (const std::vector<std::shared_ptr<MenuSection>> *)&isFound._Ptr[2]._Rep);
  LOBYTE(isFound._Ptr) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v8, &menuSectionIterator, &menuSectionsForView, sectionId, (bool *)&isFound);
  if ( !LOBYTE(isFound._Ptr) )
  {
LABEL_6:
    std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSectionsForView);
    return 0LL;
  }
  std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(&menuSection, menuSectionIterator._Ptr);
  MenuSection::Uninitialize(menuSection._Ptr, token);
  std::vector<std::shared_ptr<MenuSection>>::erase(
    &menuSectionsForView,
    &isFound,
    menuSectionIterator.std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > >);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v9, (InputDialCustomizedAppToolsInfo *)&Ptr[2]._Rep);
  v11 = active;
  if ( active >= 0 )
  {
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x176u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    active);
  if ( menuSection._Rep )
    std::_Ref_count_base::_Decref(menuSection._Rep);
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(&menuSectionsForView);
  return v11;
}
