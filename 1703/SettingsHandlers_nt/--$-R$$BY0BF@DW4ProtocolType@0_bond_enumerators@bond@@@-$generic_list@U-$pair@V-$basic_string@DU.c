/*
 * XREFs of ??$?R$$BY0BF@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BF@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18000C838
 * Callers:
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180003740 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18000A5A0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x18000B440 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Proto.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::operator()<char [21],enum bond::_bond_enumerators::ProtocolType::ProtocolType>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  const void *v6[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+48h] [rbp-10h]

  v7 = 15LL;
  v6[2] = 0LL;
  LOBYTE(v6[0]) = 0;
  std::string::assign(v6, "PRETTY_JSON_PROTOCOL");
  v8 = *a3;
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(a1, v6);
  if ( v7 >= 0x10 )
    operator delete((void *)v6[0]);
  return a1;
}
