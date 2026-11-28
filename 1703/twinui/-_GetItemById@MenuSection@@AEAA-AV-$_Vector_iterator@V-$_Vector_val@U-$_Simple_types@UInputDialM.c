/*
 * XREFs of ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z @ 0x18001E0C4
 * Callers:
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x18001E13C (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x18001E228 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     <none>
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *__fastcall MenuSection::_GetItemById(
        MenuSection *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *result,
        const unsigned int *itemId,
        bool *found)
{
  InputDialMenuItem *Mylast; // r11
  InputDialMenuItem *i; // r10

  Mylast = this->_sectionToolList._Mylast;
  for ( i = this->_sectionToolList._Myfirst; i != Mylast; ++i )
  {
    if ( *itemId == i->Id )
      break;
  }
  result->_Ptr = i;
  *found = i != Mylast;
  return result;
}
