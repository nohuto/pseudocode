/*
 * XREFs of ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180019C8C
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18001A2C8 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x18001A4C8 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18001A5C0 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18001A6D4 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18001A900 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 * Callees:
 *     <none>
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *__fastcall AppCustomizedMenuMap::_GetMenuSectionById(
        AppCustomizedMenuMap *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *result,
        std::vector<std::shared_ptr<MenuSection>> *menuSections,
        unsigned int sectionId,
        bool *isFound)
{
  std::shared_ptr<MenuSection> *Mylast; // r10
  std::shared_ptr<MenuSection> *i; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *v7; // rax

  *isFound = 0;
  Mylast = menuSections->_Mylast;
  for ( i = menuSections->_Myfirst; i != Mylast && sectionId != i->_Ptr->_sectionId; ++i )
    ;
  result->_Ptr = i;
  v7 = result;
  *isFound = i != Mylast;
  return v7;
}
