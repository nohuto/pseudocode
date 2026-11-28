/*
 * XREFs of ??$?R$$BY0BF@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BF@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18000B18C
 * Callers:
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180003380 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180008EB0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180009360 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x18000A380 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Proto.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::operator()<char [21],enum bond::_bond_enumerators::ProtocolType::ProtocolType>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  size_t v5; // rax
  const void *v7[4]; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-10h]

  v7[3] = (const void *)15;
  v7[2] = 0LL;
  LOBYTE(v7[0]) = 0;
  v5 = std::char_traits<char>::length("PRETTY_JSON_PROTOCOL");
  std::string::assign(v7, "PRETTY_JSON_PROTOCOL", v5);
  v8 = *a3;
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(a1, v7);
  std::string::_Tidy(v7, 1, 0LL);
  return a1;
}
