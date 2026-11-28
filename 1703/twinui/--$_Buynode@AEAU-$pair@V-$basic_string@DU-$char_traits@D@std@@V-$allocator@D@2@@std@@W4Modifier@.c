/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@1@@Z @ 0x18002D0D0
 * Callers:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@0@Z @ 0x18002DBBC (--$-0V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_strin_ea_18002DBBC.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@PEAX@2@XZ @ 0x18002D068 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$alloca_ea_18002D068.c)
 */

// Hidden C++ exception states: #wind=1
std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *__fastcall std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>::_Buynode<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> &>(
        std::_Tree_buy<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>> *this,
        std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> *_V0)
{
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *v3; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *v4; // rdi
  std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier> *p_Myval; // rbx
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *_Pnode; // [rsp+50h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::Modifier::Modifier>>::_Buynode0(this);
  v4 = v3;
  _Pnode = v3;
  *(_WORD *)&v3->_Color = 0;
  try
  {
    p_Myval = &v3->_Myval;
    if ( v3 != (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::Modifier::Modifier>,void *> *)-32LL )
    {
      std::string::string((std::string *)&v3->_Myval.first, &_V0->first);
      p_Myval->second = _V0->second;
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v4;
}
