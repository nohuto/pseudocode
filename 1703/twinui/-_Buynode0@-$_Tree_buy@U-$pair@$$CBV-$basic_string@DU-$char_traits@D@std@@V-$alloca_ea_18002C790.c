/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@2@XZ @ 0x18002C790
 * Callers:
 *     ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@1@@Z @ 0x18002C7F8 (--$_Buynode@AEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *__fastcall std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Buynode0(
        std::_Tree_buy<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *this)
{
  std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> **v1; // rcx

  v1 = (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> **)operator new(0x48uLL);
  if ( !v1 )
    std::_Xbad_alloc();
  try
  {
    *v1 = bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType._Myhead;
    if ( v1 != (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> **)-8LL )
      v1[1] = bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType._Myhead;
    if ( v1 != (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> **)-16LL )
      v1[2] = bond::_bond_enumerators::ProtocolType::_name_to_value_ProtocolType._Myhead;
  }
  catch ( ... )
  {
    operator delete(v1);
    throw;
  }
  return (std::_Tree_node<std::pair<std::string const ,enum bond::_bond_enumerators::ProtocolType::ProtocolType>,void *> *)v1;
}
