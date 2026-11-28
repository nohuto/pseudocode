/*
 * XREFs of ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18002B9A8
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18002B0D8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ?begin@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@2@XZ @ 0x1800290D4 (-begin@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifier@.c)
 *     ?end@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@2@XZ @ 0x18002B66C (-end@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18002BAC0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18002BAC0.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800FF514 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800FF598 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(
        std::deque<std::pair<std::string,std::string >> *this,
        std::deque<std::pair<std::string,std::string >> *_Right)
{
  std::_Container_proxy *v4; // rax
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v5; // rsi
  std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *v6; // rcx
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v7; // r14
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > *v8; // rdi
  std::_Container_proxy **p_Myproxy; // rax
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v10; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-90h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > *v12; // [rsp+50h] [rbp-88h]
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > result; // [rsp+58h] [rbp-80h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > v14; // [rsp+70h] [rbp-68h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> > > > v15; // [rsp+88h] [rbp-50h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v16[2]; // [rsp+A0h] [rbp-38h] BYREF
  std::_Lockit v18; // [rsp+F0h] [rbp+18h] BYREF
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *p_result; // [rsp+F8h] [rbp+20h]

  v11 = -2LL;
  this->_Myproxy = 0LL;
  this->_Map = 0LL;
  this->_Mapsize = 0LL;
  this->_Myoff = 0LL;
  this->_Mysize = 0LL;
  v4 = (std::_Container_proxy *)operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  this->_Myproxy = v4;
  *v4 = 0LL;
  this->_Myproxy->_Mycont = this;
  try
  {
    p_result = &result;
    v12 = &v14;
    v5 = std::deque<std::pair<std::string,std::string>>::end(_Right, &result);
    v7 = (std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::begin(v6, &v14);
    v8 = std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::begin(
           (std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *)this,
           &v15);
    v10.std::_Iterator_base12 = 0LL;
    if ( v8->_Myproxy )
    {
      p_Myproxy = &v8->_Myproxy->_Mycont->_Myproxy;
      if ( p_Myproxy )
      {
        v10._Myproxy = *p_Myproxy;
      }
      else
      {
        std::_Lockit::_Lockit(&v18, 3);
        std::_Lockit::~_Lockit(&v18);
      }
    }
    v10._Myoff = v8->_Myoff;
    std::deque<std::pair<std::string,std::string>>::insert<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
      this,
      v16,
      &v10,
      v7,
      v5);
  }
  catch ( ... )
  {
    std::deque<std::pair<std::string,std::string>>::_Tidy(this);
    throw;
  }
}
