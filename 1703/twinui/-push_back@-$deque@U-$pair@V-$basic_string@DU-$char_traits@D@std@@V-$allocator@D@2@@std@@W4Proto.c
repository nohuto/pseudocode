/*
 * XREFs of ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x180029110
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@00@Z @ 0x180028F3C (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@Z @ 0x18002CD3C (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_18002CD3C.c)
 * Callees:
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028D14 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifi.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_back(
        std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *this,
        const std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *_Val)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v6; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v7; // rdi

  if ( this->_Mapsize <= this->_Mysize + 1 )
    std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::_Growmap(
      this,
      (unsigned __int64)_Val);
  v4 = this->_Mapsize - 1;
  this->_Myoff &= v4;
  v5 = (this->_Mysize + this->_Myoff) & v4;
  if ( !this->_Map[v5] )
  {
    v6 = (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *)operator new(0x28uLL);
    if ( !v6 )
      std::_Xbad_alloc();
    this->_Map[v5] = v6;
  }
  v7 = this->_Map[v5];
  if ( v7 )
  {
    v7->first._Myres = 15LL;
    v7->first._Mysize = 0LL;
    v7->first._Bx._Buf[0] = 0;
    std::string::assign(&v7->first, &_Val->first, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v7->second = _Val->second;
  }
  ++this->_Mysize;
}
