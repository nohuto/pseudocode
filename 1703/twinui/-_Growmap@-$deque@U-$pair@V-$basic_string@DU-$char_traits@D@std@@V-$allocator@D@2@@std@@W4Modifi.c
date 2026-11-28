/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028D14
 * Callers:
 *     ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x180028E8C (-push_front@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Prot.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@2@@Z @ 0x180029110 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Proto.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@2@@Z @ 0x18002D4C4 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Modif.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1800FD620 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall std::deque<std::pair<std::string,enum bond::_bond_enumerators::Modifier::Modifier>>::_Growmap(
        std::deque<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType>> *this,
        unsigned __int64 _Count)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 Myoff; // rbp
  unsigned __int64 v6; // rdi
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v7; // r14
  unsigned __int64 v8; // rcx
  size_t v9; // rbx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v10; // rax
  std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *v11; // r9
  char *v12; // rax
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v13; // rcx
  size_t v14; // r8
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **Map; // rcx
  std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *v16; // r9
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v17; // rax

  v3 = 1LL;
  Mapsize = this->_Mapsize;
  if ( Mapsize )
    v3 = Mapsize;
  while ( v3 < 8 || v3 == Mapsize )
  {
    if ( 0x666666666666666LL - v3 < v3 )
      std::_Xlength_error("deque<T> too long");
    v3 *= 2LL;
  }
  Myoff = this->_Myoff;
  v6 = v3 - Mapsize;
  v7 = 0LL;
  v8 = v6 + Mapsize;
  if ( v8 )
  {
    if ( v8 > 0x1FFFFFFFFFFFFFFFLL
      || (v7 = (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)operator new(8 * v8)) == 0LL )
    {
      std::_Xbad_alloc();
    }
  }
  v9 = (8 * this->_Mapsize - 8 * Myoff) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)((char *)memmove(&v7[Myoff], &this->_Map[Myoff], v9)
                                                                                           + v9);
  if ( Myoff > v6 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
      this->_Map,
      &this->_Map[v6],
      v10,
      v11);
    v17 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
            &this->_Map[v6],
            &this->_Map[Myoff],
            v7,
            v16);
    if ( v6 )
    {
      v13 = v17;
      v14 = 8 * v6;
      goto LABEL_15;
    }
  }
  else
  {
    v12 = (char *)memmove(v10, this->_Map, 8 * Myoff) + 8 * Myoff;
    if ( v6 != Myoff )
      memset_0(v12, 0, 8 * (v6 - Myoff));
    if ( Myoff )
    {
      v13 = v7;
      v14 = 8 * Myoff;
LABEL_15:
      memset_0(v13, 0, v14);
    }
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize += v6;
  this->_Map = v7;
}
