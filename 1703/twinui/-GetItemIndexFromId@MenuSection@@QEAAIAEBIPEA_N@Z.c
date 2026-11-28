/*
 * XREFs of ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x18001E13C
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18001A2C8 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x18001E0C4 (-_GetItemById@MenuSection@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialM.c)
 */

__int64 __fastcall MenuSection::GetItemIndexFromId(MenuSection *this, const unsigned int *itemId, bool *found)
{
  __int64 v3; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > itemIterator; // [rsp+30h] [rbp+8h] BYREF

  MenuSection::_GetItemById(this, &itemIterator, itemId, found);
  return ((__int64)itemIterator._Ptr - *(_QWORD *)(v3 + 8)) / 168;
}
