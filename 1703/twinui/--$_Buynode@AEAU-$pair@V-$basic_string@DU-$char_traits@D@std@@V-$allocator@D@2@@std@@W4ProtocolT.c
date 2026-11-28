/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@1@@Z @ 0x18002C7F8
 * Callers:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@0@Z @ 0x180027FE4 (--$-0V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_strin_ea_180027FE4.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@XZ @ 0x18002C790 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$alloca_ea_18002C790.c)
 */

// Hidden C++ exception states: #wind=1
std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *__fastcall std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Buynode<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> &>(
        std::_Tree_buy<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *this,
        std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *_V0)
{
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *v3; // rdi

  v3 = std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Buynode0(this);
  *(_WORD *)&v3->_Color = 0;
  try
  {
    if ( v3 != (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *)-32LL )
    {
      v3->_Myval.first._Myres = 15LL;
      v3->_Myval.first._Mysize = 0LL;
      v3->_Myval.first._Bx._Buf[0] = 0;
      std::string::assign((std::string *)&v3->_Myval.first, &_V0->first, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v3->_Myval.second = _V0->second;
    }
  }
  catch ( ... )
  {
    operator delete(v3);
    throw;
  }
  return v3;
}
