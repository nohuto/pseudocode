/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4BondDataType@6_bond_enumerators@bond@@@Z @ 0x180027AD0
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180007CC0 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 * Callees:
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@@std@@QEAA@AEBV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@1@@Z @ 0x180027BC4 (--0-$_Deque_alloc@$0A@U-$_Deque_base_types@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@Z @ 0x1800285A0 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180029DD4 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataType@.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x180029E7C (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataT.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> > *__fastcall boost::assign::map_list_of<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> > *result,
        const std::string *k,
        bond::_bond_enumerators::BondDataType::BondDataType *t)
{
  const std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *v6; // rdx
  std::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> > v8; // [rsp+30h] [rbp-58h] BYREF
  std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> v9; // [rsp+58h] [rbp-30h] BYREF

  memset_0(&v8, 0, sizeof(v8));
  std::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>(
    &v8,
    v6);
  std::string::string(&v9.first, k);
  v9.second = *t;
  boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::push_back(
    (boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> > *)&v8,
    &v9);
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>(
    &result->values_,
    (const std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>> *)&v8);
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::_Tidy((std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>> *)&v8);
  operator delete(v8._Myproxy);
  return result;
}
