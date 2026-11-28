/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ProtocolType@6_bond_enumerators@bond@@@Z @ 0x180006020
 * Callers:
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180003740 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x18000B440 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Proto.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18000B588 (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolType@.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAXXZ @ 0x18000B6A8 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ProtocolT.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall boost::assign::map_list_of<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  _OWORD *v5; // rax
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-30h]
  void *v11[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  unsigned __int64 v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+78h] [rbp-8h]

  memset_0(&v7, 0, 0x28uLL);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x10uLL);
  if ( !v5 )
    std::_Xbad_alloc();
  *(_QWORD *)&v7 = v5;
  *v5 = 0LL;
  *(_QWORD *)v7 = &v7;
  v13 = 15LL;
  v12 = 0LL;
  LOBYTE(v11[0]) = 0;
  std::string::assign(v11);
  v14 = *a3;
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(&v7, v11);
  if ( v13 >= 0x10 )
    operator delete(v11[0]);
  v13 = 15LL;
  v12 = 0LL;
  LOBYTE(v11[0]) = 0;
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>(
    a1,
    &v7);
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::_Tidy(&v7);
  operator delete((void *)v7);
  *(_QWORD *)&v7 = 0LL;
  return a1;
}
