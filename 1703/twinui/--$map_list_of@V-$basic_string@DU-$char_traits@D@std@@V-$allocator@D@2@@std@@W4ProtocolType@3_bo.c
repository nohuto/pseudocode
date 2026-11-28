/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ProtocolType@6_bond_enumerators@bond@@@Z @ 0x18002E1E8
 * Callers:
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180008030 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 * Callees:
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@@std@@QEAA@AEBV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@1@@Z @ 0x180027BC4 (--0-$_Deque_alloc@$0A@U-$_Deque_base_types@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800291E0 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolType@.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x180029288 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolT.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@Z @ 0x18002CD3C (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18002CD3C.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *__fastcall boost::assign::map_list_of<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *result,
        const std::string *k,
        bond::_bond_enumerators::ProtocolType::ProtocolType *t)
{
  const std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *v6; // rdx
  std::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> > v8; // [rsp+30h] [rbp-58h] BYREF
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> v9; // [rsp+58h] [rbp-30h] BYREF

  memset_0(&v8, 0, sizeof(v8));
  std::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>::_Deque_alloc<0,std::_Deque_base_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>>(
    &v8,
    v6);
  std::string::string(&v9.first, k);
  v9.second = *t;
  boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(
    (boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *)&v8,
    &v9);
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>(
    &result->values_,
    (std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *)&v8);
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Tidy((std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *)&v8);
  operator delete(v8._Myproxy);
  return result;
}
