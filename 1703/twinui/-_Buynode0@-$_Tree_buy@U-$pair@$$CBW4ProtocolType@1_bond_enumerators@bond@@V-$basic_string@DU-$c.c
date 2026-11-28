/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@XZ @ 0x18002A5BC
 * Callers:
 *     ??$_Buynode@U?$pair@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x18002A618 (--$_Buynode@U-$pair@W4BondDataType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@st.c)
 *     ??$_Buynode@U?$pair@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4ProtocolType@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x18002C6E0 (--$_Buynode@U-$pair@W4ProtocolType@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@st.c)
 *     ??$_Buynode@U?$pair@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@V?$allocator@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@$$QEAU?$pair@W4Modifier@1_bond_enumerators@bond@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x18002D00C (--$_Buynode@U-$pair@W4Modifier@1_bond_enumerators@bond@@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *__fastcall std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const,std::string>>::_Buynode0(
        std::_Tree_buy<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >> *this)
{
  std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> **v2; // rdx

  v2 = (std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> **)operator new(0x48uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  try
  {
    *v2 = this->_Myhead;
    if ( v2 != (std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> **)-8LL )
      v2[1] = this->_Myhead;
    if ( v2 != (std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> **)-16LL )
      v2[2] = this->_Myhead;
  }
  catch ( ... )
  {
    operator delete(v2);
    throw;
  }
  return (std::_Tree_node<std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType const ,std::string >,void *> *)v2;
}
