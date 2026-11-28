/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@2@XZ @ 0x1801698BC
 * Callers:
 *     ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@1@@Z @ 0x180169930 (--$_Buynode@AEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *std::_Tree_buy<std::pair<std::string const,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Buynode0()
{
  _QWORD *v0; // rcx

  v0 = operator new(0x48uLL);
  if ( !v0 )
    std::_Xbad_alloc();
  try
  {
    *v0 = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType;
    if ( v0 != (_QWORD *)-8LL )
      v0[1] = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType;
    if ( v0 != (_QWORD *)-16LL )
      v0[2] = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType;
  }
  catch ( ... )
  {
    operator delete(v0);
    throw;
  }
  return v0;
}
