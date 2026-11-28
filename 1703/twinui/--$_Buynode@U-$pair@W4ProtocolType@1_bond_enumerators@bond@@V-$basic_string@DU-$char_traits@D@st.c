/*
 * XREFs of ??$_Buynode@U?$pair@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x18002C6E0
 * Callers:
 *     ??A?$map@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ProtocolType@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002C868 (--A-$map@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@XZ @ 0x18002A5BC (-_Buynode0@-$_Tree_buy@U-$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$c.c)
 */

std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *__fastcall std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>::_Buynode<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string>>(
        std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >> *this,
        std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType,std::string > *_V0)
{
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *v3; // rax
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *v4; // rdi
  std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string > *p_Myval; // rsi
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>::_Buynode0(&bond::_bond_enumerators::ProtocolType::_value_to_name_ProtocolType);
  v4 = v3;
  _Pnode = v3;
  *(_WORD *)&v3->_Color = 0;
  try
  {
    p_Myval = &v3->_Myval;
    if ( v3 != (std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *)-32LL )
    {
      p_Myval->first = _V0->first;
      v3->_Myval.second._Myres = 15LL;
      v3->_Myval.second._Mysize = 0LL;
      v3->_Myval.second._Bx._Buf[0] = 0;
      if ( _V0->second._Myres >= 0x10 )
      {
        v3->_Myval.second._Bx._Ptr = _V0->second._Bx._Ptr;
        _V0->second._Bx._Ptr = 0LL;
      }
      else if ( _V0->second._Mysize != -1LL )
      {
        memmove(&v3->_Myval.second, &_V0->second, _V0->second._Mysize + 1);
      }
      p_Myval->second._Mysize = _V0->second._Mysize;
      p_Myval->second._Myres = _V0->second._Myres;
      _V0->second._Myres = 15LL;
      _V0->second._Mysize = 0LL;
      _V0->second._Bx._Buf[0] = 0;
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v4;
}
