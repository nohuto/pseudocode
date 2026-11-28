/*
 * XREFs of ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@0@0@Z @ 0x1804DD938
 * Callers:
 *     ??$reverse@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@0@0@Z @ 0x180027E34 (--$reverse@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$c.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@0@@Z @ 0x1804DD7B4 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pai_ea_1804DD7B4.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x1804DC464 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

void __fastcall std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>>>>(
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > *_Left,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > *_Right)
{
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v2; // rbx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **Map; // rax
  unsigned __int64 v4; // r8
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v5; // rdi
  unsigned __int64 Mysize; // rcx
  unsigned __int64 Myres; // rcx

  v2 = _Right->_Mycont->_Map[_Right->_Myoff & (_Right->_Mycont->_Mapsize - 1)];
  Map = _Left->_Mycont->_Map;
  v4 = _Left->_Myoff & (_Left->_Mycont->_Mapsize - 1);
  v5 = Map[v4];
  if ( v5 != v2 )
  {
    std::string::_Swap_bx(&Map[v4]->first, &v2->first);
    Mysize = v5->first._Mysize;
    v5->first._Mysize = v2->first._Mysize;
    v2->first._Mysize = Mysize;
    Myres = v5->first._Myres;
    v5->first._Myres = v2->first._Myres;
    v2->first._Myres = Myres;
    LODWORD(Myres) = v5->second;
    v5->second = v2->second;
    v2->second = Myres;
  }
}
