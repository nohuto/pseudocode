/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x180012B58
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180012B00 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondD.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x180012B58 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@@Z @ 0x180012B58 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Erase(
        std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string >,std::allocator<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> >,0> > *this,
        std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *_Rootnode)
{
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *v2; // rbx
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *i; // rdi

  v2 = _Rootnode;
  for ( i = _Rootnode; !i->_Isnil; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType,std::less<std::string>,std::allocator<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>,0>>::_Erase(
      this,
      i->_Right);
    i = i->_Left;
    if ( v2->_Myval.first._Myres >= 0x10 )
      operator delete(v2->_Myval.first._Bx._Ptr);
    v2->_Myval.first._Mysize = 0LL;
    v2->_Myval.first._Myres = 15LL;
    v2->_Myval.first._Bx._Buf[0] = 0;
    operator delete(v2);
  }
}
