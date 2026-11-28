/*
 * XREFs of ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@1@@Z @ 0x18002A4EC
 * Callers:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@0@Z @ 0x180027EF4 (--$-0V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@XZ @ 0x18002A484 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18002C3C0 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1801BD4E0 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x1801BD57C (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *__fastcall std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Buynode<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> &>(
        std::_Tree_buy<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>> *this,
        std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> *_V0)
{
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *v3; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *v4; // rsi
  std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> *p_Myval; // rbx
  unsigned __int64 Mysize; // r14
  std::string *p_first; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> *Ptr; // rdx
  std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> *v9; // rcx
  std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> *v10; // rax
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *_Pnode; // [rsp+50h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Buynode0(this);
  v4 = v3;
  _Pnode = v3;
  *(_WORD *)&v3->_Color = 0;
  try
  {
    p_Myval = &v3->_Myval;
    if ( v3 != (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType>,void *> *)-32LL )
    {
      v3->_Myval.first._Myres = 15LL;
      v3->_Myval.first._Mysize = 0LL;
      p_Myval->first._Bx._Buf[0] = 0;
      Mysize = _V0->first._Mysize;
      p_first = (std::string *)&v3->_Myval.first;
      if ( p_Myval == _V0 )
      {
        std::string::erase(p_first, Mysize);
        std::string::erase((std::string *)&p_Myval->first, 0LL, 0LL);
      }
      else if ( std::string::_Grow(p_first, Mysize, 0) )
      {
        if ( _V0->first._Myres >= 0x10 )
          Ptr = (std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> *)_V0->first._Bx._Ptr;
        else
          Ptr = (std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> *)_V0;
        if ( p_Myval->first._Myres >= 0x10 )
          v9 = (std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> *)p_Myval->first._Bx._Ptr;
        else
          v9 = p_Myval;
        if ( Mysize )
          memcpy_0(v9, Ptr, Mysize);
        p_Myval->first._Mysize = Mysize;
        if ( p_Myval->first._Myres >= 0x10 )
          v10 = (std::pair<std::string const ,enum bond::_bond_enumerators::BondDataType::BondDataType> *)p_Myval->first._Bx._Ptr;
        else
          v10 = p_Myval;
        v10->first._Bx._Buf[Mysize] = 0;
      }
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
