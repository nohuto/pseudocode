/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@Z @ 0x18002CD3C
 * Callers:
 *     ??$?R$$BY0BA@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BA@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002CDBC (--$-R$$BY0BA@DW4ProtocolType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU.c)
 *     ??$?R$$BY0BF@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BF@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002CE00 (--$-R$$BY0BF@DW4ProtocolType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU.c)
 *     ??$?R$$BY0O@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0O@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002CE44 (--$-R$$BY0O@DW4ProtocolType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-.c)
 *     ??$?R$$BY0BB@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BB@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002CE88 (--$-R$$BY0BB@DW4ProtocolType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU.c)
 *     ??$?R$$BY0P@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0P@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18002CECC (--$-R$$BY0P@DW4ProtocolType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ProtocolType@6_bond_enumerators@bond@@@Z @ 0x18002E1E8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolType@3_bo.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x180029110 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Proto.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > *this,
        std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *r)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(
    &this->values_,
    r);
  if ( r->first._Myres >= 0x10 )
    operator delete(r->first._Bx._Ptr);
  r->first._Myres = 15LL;
  r->first._Mysize = 0LL;
  r->first._Bx._Buf[0] = 0;
}
