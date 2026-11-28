/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@Z @ 0x1800285A0
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4BondDataType@6_bond_enumerators@bond@@@Z @ 0x180027AD0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondDataType@3_bo.c)
 *     ??$?R$$BY0P@DW4BondDataType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0P@$$CBDAEBW4BondDataType@3_bond_enumerators@bond@@@Z @ 0x18002861C (--$-R$$BY0P@DW4BondDataType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-.c)
 *     ??$?R$$BY0L@DW4BondDataType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0L@$$CBDAEBW4BondDataType@3_bond_enumerators@bond@@@Z @ 0x180028660 (--$-R$$BY0L@DW4BondDataType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-.c)
 *     ??$?R$$BY0N@DW4BondDataType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0N@$$CBDAEBW4BondDataType@3_bond_enumerators@bond@@@Z @ 0x180028760 (--$-R$$BY0N@DW4BondDataType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@2@@Z @ 0x180029CB8 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4BondD.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::push_back(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> > *this,
        std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType> *r)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::BondDataType::BondDataType>>::push_back(
    &this->values_,
    r);
  if ( r->first._Myres >= 0x10 )
    operator delete(r->first._Bx._Ptr);
  r->first._Myres = 15LL;
  r->first._Mysize = 0LL;
  r->first._Bx._Buf[0] = 0;
}
