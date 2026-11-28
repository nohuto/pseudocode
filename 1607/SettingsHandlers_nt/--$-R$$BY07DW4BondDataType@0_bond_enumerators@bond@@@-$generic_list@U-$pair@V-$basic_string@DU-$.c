/*
 * XREFs of ??$?R$$BY07DW4BondDataType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY07$$CBDAEBW4BondDataType@3_bond_enumerators@bond@@@Z @ 0x180005F00
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180003020 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@2@@Z @ 0x1800079A0 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondD.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180008EB0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x180009360 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::operator()<char [8],enum bond::_bond_enumerators::BondDataType::BondDataType>(
        __int64 a1,
        void *a2,
        int *a3)
{
  size_t v6; // rax
  __int64 v7; // rdx
  _BYTE v9[16]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+48h] [rbp-10h]

  v11 = 15LL;
  v10 = 0LL;
  v9[0] = 0;
  v6 = std::char_traits<char>::length(a2);
  std::string::assign(v9, a2, v6);
  v12 = *a3;
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::push_back(a1, v9);
  LOBYTE(v7) = 1;
  std::string::_Tidy(v9, v7, 0LL);
  return a1;
}
