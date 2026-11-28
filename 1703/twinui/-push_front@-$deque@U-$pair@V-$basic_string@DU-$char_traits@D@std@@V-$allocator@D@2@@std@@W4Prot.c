/*
 * XREFs of ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x180028E8C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@00@Z @ 0x180028F3C (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@std@@@std@@@1@00@Z @ 0x18002D32C (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18002D32C.c)
 * Callees:
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028D14 (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modifi.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>>::push_front(
        std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *this,
        const std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *_Val)
{
  unsigned __int64 Mapsize; // rsi
  unsigned __int64 v5; // rdi
  bool v6; // zf
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v9; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *v10; // rdi

  if ( this->_Mapsize <= this->_Mysize + 1 )
    std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::_Growmap(
      this,
      (unsigned __int64)_Val);
  Mapsize = this->_Mapsize;
  v5 = Mapsize - 1;
  v6 = ((Mapsize - 1) & this->_Myoff) == 0;
  this->_Myoff &= Mapsize - 1;
  if ( !v6 )
    Mapsize = this->_Myoff;
  v7 = Mapsize - 1;
  v8 = v7 & v5;
  if ( !this->_Map[v8] )
  {
    v9 = (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *)operator new(0x28uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    this->_Map[v8] = v9;
  }
  v10 = this->_Map[v8];
  if ( v10 )
  {
    std::string::string(&v10->first, &_Val->first);
    v10->second = _Val->second;
  }
  this->_Myoff = v7;
  ++this->_Mysize;
}
