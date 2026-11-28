/*
 * XREFs of ??$?R$$BY0BB@DW4Modifier@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BB@$$CBDAEBW4Modifier@3_bond_enumerators@bond@@@Z @ 0x18000CD60
 * Callers:
 *     bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier__ @ 0x1800032A0 (bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifier__.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180008EB0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180009360 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@2@@Z @ 0x18000C630 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modif.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::operator()<char [17],enum bond::_bond_enumerators::Modifier::Modifier>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  size_t v5; // rax
  _QWORD v7[4]; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-10h]

  v7[3] = 15LL;
  v7[2] = 0LL;
  LOBYTE(v7[0]) = 0;
  v5 = std::char_traits<char>::length("RequiredOptional");
  std::string::assign(v7, "RequiredOptional", v5);
  v8 = *a3;
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::push_back(a1, (__int64)v7);
  std::string::_Tidy(v7, 1, 0LL);
  return a1;
}
