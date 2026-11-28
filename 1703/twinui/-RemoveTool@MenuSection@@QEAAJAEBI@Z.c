/*
 * XREFs of ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x18001E228
 * Callers:
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x18001A4C8 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x18001C098 (-erase@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA-AV-$_Vecto.c)
 *     ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x18001E0C4 (-_GetItemById@MenuSection@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialM.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall MenuSection::RemoveTool(MenuSection *this, const unsigned int *itemId)
{
  bool found; // [rsp+40h] [rbp+18h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > itemIterator; // [rsp+48h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x71u,
    "Remove Tool");
  found = 0;
  MenuSection::_GetItemById(this, &itemIterator, itemId, &found);
  if ( found )
  {
    std::vector<InputDialMenuItem>::erase(
      &this->_sectionToolList,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *)&found,
      itemIterator.std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > >);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x77u,
      "Tool Removed");
  }
  return 0LL;
}
