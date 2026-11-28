/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180015B34
 * Callers:
 *     ??1?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x180015ADC (--1-$map@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180015B34 (-_Erase@-$_Tree@V-$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_tra.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x180015B34 (-_Erase@-$_Tree@V-$_Tmap_traits@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_tra.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>,0>>::_Erase(
        std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string > >,0> > *this,
        std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *_Rootnode)
{
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *v2; // rbx
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *i; // rdi

  v2 = _Rootnode;
  for ( i = _Rootnode; !i->_Isnil; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::Modifier::Modifier,std::string,std::less<enum bond::_bond_enumerators::Modifier::Modifier>,std::allocator<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>,0>>::_Erase(
      this,
      i->_Right);
    i = i->_Left;
    std::string::_Tidy(&v2->_Myval.second, 1, 0LL);
    operator delete(v2);
  }
}
