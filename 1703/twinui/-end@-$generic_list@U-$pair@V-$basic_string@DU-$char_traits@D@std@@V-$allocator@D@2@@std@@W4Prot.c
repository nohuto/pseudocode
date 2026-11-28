/*
 * XREFs of ?end@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@XZ @ 0x180028588
 * Callers:
 *     ?end@?$converter@V?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@assign_detail@boost@@QEBA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@XZ @ 0x180027C38 (-end@-$converter@V-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2.c)
 * Callees:
 *     ?end@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@XZ @ 0x180028E64 (-end@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataTyp.c)
 */

std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::end(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *this,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > *result)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::end(
    &this->values_,
    result);
  return result;
}
