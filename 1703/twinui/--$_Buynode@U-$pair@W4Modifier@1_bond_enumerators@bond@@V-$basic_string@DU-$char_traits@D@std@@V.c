/*
 * XREFs of ??$_Buynode@U?$pair@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x18002D00C
 * Callers:
 *     ??A?$map@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4Modifier@1_bond_enumerators@bond@@@5@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@5@@std@@QEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBW4Modifier@3_bond_enumerators@bond@@@Z @ 0x18002D6F0 (--A-$map@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@XZ @ 0x18002A5BC (-_Buynode0@-$_Tree_buy@U-$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$c.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002C078 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *__fastcall std::_Tree_buy<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const,std::string>>::_Buynode<std::pair<enum bond::_bond_enumerators::Modifier::Modifier,std::string>>(
        std::_Tree_buy<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >> *this,
        std::pair<enum bond::_bond_enumerators::Modifier::Modifier,std::string > *_V0)
{
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *v3; // rax
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *v4; // rbx
  std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string > *p_Myval; // rax
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  v3 = std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>::_Buynode0((std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >> *)&bond::_bond_enumerators::Modifier::_value_to_name_Modifier);
  v4 = v3;
  _Pnode = (std::_Tree_node<std::pair<enum bond::_bond_enumerators::Modifier::Modifier const ,std::string >,void *> *)v3;
  *(_WORD *)&v3->_Color = 0;
  try
  {
    p_Myval = &v3->_Myval;
    if ( p_Myval )
    {
      p_Myval->first = _V0->first;
      std::string::string(&p_Myval->second, &_V0->second);
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v4;
}
