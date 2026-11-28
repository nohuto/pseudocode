/*
 * XREFs of ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802C66F0
 * Callers:
 *     ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802A3E24 (-GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x18000F410 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18001B514 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18001BA20 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E2BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAXXZ @ 0x18001F870 (-_Tidy@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18001F958 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18001FF78 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::GetActiveTool(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        unsigned int *sectionId,
        unsigned int *itemId)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rdx
  unsigned int viewIndex; // esi
  AppCustomizedMenuMap *v9; // rcx
  __int64 Ptr_low; // rdi
  unsigned int v11; // ebx
  std::_Ref_count_base *Rep; // rcx
  unsigned int Id; // r9d
  unsigned int v15; // [rsp+48h] [rbp-19h] BYREF
  std::shared_ptr<MenuSection> menuSection; // [rsp+50h] [rbp-11h] BYREF
  std::vector<InputDialMenuItem> sectionTools; // [rsp+60h] [rbp-1h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSections; // [rsp+78h] [rbp+17h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > itemIndex; // [rsp+C8h] [rbp+67h] BYREF
  HWND__ *_Keyval; // [rsp+D0h] [rbp+6Fh] BYREF

  _Keyval = viewWindow;
  menuSection._Ptr = (MenuSection *)-2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1F4u,
    "Get Active Tools: for 0x%08x",
    (_DWORD)viewWindow);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this->_menuPerWindowMap,
    &itemIndex,
    &_Keyval);
  Ptr = itemIndex._Ptr;
  if ( itemIndex._Ptr != this->_menuPerWindowMap._Myhead )
  {
    viewIndex = itemIndex._Ptr->_Myval.second.currentlyActiveTool.viewIndex;
    v15 = 0;
    LODWORD(itemIndex._Ptr) = 0;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
      (std::vector<std::shared_ptr<MenuSection>> *)&menuSections._Mylast,
      &Ptr->_Myval.second.menuSections);
    if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
           v9,
           (const std::vector<std::shared_ptr<MenuSection>> *)&menuSections._Mylast,
           viewIndex,
           &v15,
           (unsigned int *)&itemIndex) )
    {
      Ptr_low = LODWORD(itemIndex._Ptr);
      v11 = v15;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x203u,
        "Raw View Index = %d , Section Index = %d , Item Index = %d",
        viewIndex,
        v15,
        LODWORD(itemIndex._Ptr));
      std::shared_ptr<MenuSection>::shared_ptr<MenuSection>(
        (std::shared_ptr<MenuSection> *)&menuSection._Rep,
        &menuSections._Mylast[v11]);
      Rep = menuSection._Rep;
      *sectionId = (unsigned int)menuSection._Rep->__vftable;
      *(_OWORD *)&sectionTools._Mylast = 0LL;
      menuSections._Myfirst = 0LL;
      MenuSection::GetTools((MenuSection *)Rep, (std::vector<InputDialMenuItem> *)&sectionTools._Mylast);
      Id = sectionTools._Mylast[Ptr_low].Id;
      *itemId = Id;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x209u,
        "Translated SectionId = %d, ItemId = %d",
        *sectionId,
        Id);
      std::vector<InputDialMenuItem>::_Tidy((std::vector<InputDialMenuItem> *)&sectionTools._Mylast);
      if ( sectionTools._Myfirst )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)sectionTools._Myfirst);
    }
    std::vector<std::shared_ptr<MenuSection>>::_Tidy((std::vector<std::shared_ptr<MenuSection>> *)&menuSections._Mylast);
  }
  return 0LL;
}
