/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@Z @ 0x18002D9B4
 * Callers:
 *     ??$?R$$BY08DW4Modifier@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY08$$CBDAEBW4Modifier@3_bond_enumerators@bond@@@Z @ 0x18002DA18 (--$-R$$BY08DW4Modifier@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-$char.c)
 *     ??$?R$$BY0BB@DW4Modifier@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BB@$$CBDAEBW4Modifier@3_bond_enumerators@bond@@@Z @ 0x18002DA7C (--$-R$$BY0BB@DW4Modifier@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-$ch.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4Modifier@6_bond_enumerators@bond@@@Z @ 0x18002E288 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@3_bond_e.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@2@@Z @ 0x18002D4C4 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modif.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::push_back(
        boost::assign_detail::generic_list<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> > *this,
        std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier> *r)
{
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::push_back(&this->values_, r);
  if ( r->first._Myres >= 0x10 )
    operator delete(r->first._Bx._Ptr);
  r->first._Myres = 15LL;
  r->first._Mysize = 0LL;
  r->first._Bx._Buf[0] = 0;
}
