/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x1800152A0
 * Callers:
 *     ??1?$map@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAA@XZ @ 0x180015248 (--1-$map@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x1800152A0 (-_Erase@-$_Tree@V-$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@@Z @ 0x1800152A0 (-_Erase@-$_Tree@V-$_Tmap_traits@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string,std::less<enum bond::_bond_enumerators::ProtocolType::ProtocolType>,std::allocator<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>,0>>::_Erase(
        std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string,std::less<enum bond::_bond_enumerators::ProtocolType::ProtocolType>,std::allocator<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string > >,0> > *this,
        std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *_Rootnode)
{
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *v2; // rbx
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *i; // rdi

  v2 = _Rootnode;
  for ( i = _Rootnode; !i->_Isnil; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string,std::less<enum bond::_bond_enumerators::ProtocolType::ProtocolType>,std::allocator<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>,0>>::_Erase(
      this,
      i->_Right);
    i = i->_Left;
    std::string::_Tidy(&v2->_Myval.second, 1, 0LL);
    operator delete(v2);
  }
}
