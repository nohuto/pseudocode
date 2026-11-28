/*
 * XREFs of ?begin@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@XZ @ 0x1801673C4
 * Callers:
 *     ?begin@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@XZ @ 0x180167340 (-begin@-$converter@V-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V_ea_180167340.c)
 * Callees:
 *     ?begin@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@XZ @ 0x1800841F4 (-begin@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataT.c)
 */

__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::begin(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rdx

  std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::begin(a1, a2);
  return v2;
}
