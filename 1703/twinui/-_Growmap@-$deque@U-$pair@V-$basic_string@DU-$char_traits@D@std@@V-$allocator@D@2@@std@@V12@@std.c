/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x18002B770
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x18002B8C0 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1800FD620 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::_Growmap(
        std::deque<std::pair<std::string,std::string >> *this,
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
  std::pair<std::string,std::string > **Map; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v14; // rcx
  size_t v15; // r8
  std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *v16; // r9
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v17; // rax

  v3 = 1LL;
  Mapsize = this->_Mapsize;
  if ( Mapsize )
    v3 = Mapsize;
  while ( v3 < 8 || v3 == Mapsize )
  {
    if ( 0x3FFFFFFFFFFFFFFLL - v3 < v3 )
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
      (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)this->_Map,
      (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[v6],
      v10,
      v11);
    v17 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[v6],
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[Myoff],
            v7,
            v16);
    if ( !v6 )
      goto LABEL_14;
    v14 = v17;
    v15 = 8 * v6;
    goto LABEL_21;
  }
  v12 = (char *)memmove(v10, this->_Map, 8 * Myoff) + 8 * Myoff;
  if ( v6 != Myoff )
    memset_0(v12, 0, 8 * (v6 - Myoff));
  if ( Myoff )
  {
    v14 = v7;
    v15 = 8 * Myoff;
LABEL_21:
    memset_0(v14, 0, v15);
  }
LABEL_14:
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize += v6;
  this->_Map = (std::pair<std::string,std::string > **)v7;
}
