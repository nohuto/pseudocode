/*
 * XREFs of ?_Growmap@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@IEAAX_K@Z @ 0x1802CA4C4
 * Callers:
 *     ?push_back@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x1802CF678 (-push_back@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonR.c)
 *     ?push_front@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAAXAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x1802CF8A0 (-push_front@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4Json.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1800FD620 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::_Growmap(
        std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *a4)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v9; // r14
  unsigned __int64 v10; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v11; // rax
  std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *v12; // r9
  bond::JSONReader<bond::InputBuffer>::JsonReaderState **Map; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v14; // rax
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v15; // rcx
  size_t v16; // r8
  std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *v17; // r9
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v18; // rax
  bond::JSONReader<bond::InputBuffer>::JsonReaderState **v19; // rcx

  v5 = 1LL;
  Mapsize = this->_Mapsize;
  if ( Mapsize )
    v5 = Mapsize;
  while ( v5 == Mapsize || v5 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v5 < v5 )
      std::_Xlength_error("deque<T> too long");
    v5 *= 2LL;
  }
  v7 = v5 - Mapsize;
  v8 = this->_Myoff >> 2;
  v9 = 0LL;
  v10 = v7 + Mapsize;
  if ( v10 )
  {
    if ( v10 > 0x1FFFFFFFFFFFFFFFLL
      || (v9 = (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)operator new(8 * v10)) == 0LL )
    {
      std::_Xbad_alloc();
    }
  }
  v11 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
          (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[v8],
          (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[this->_Mapsize],
          &v9[v8],
          a4);
  Map = this->_Map;
  if ( v8 > v7 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
      (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)Map,
      (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&Map[v7],
      v11,
      v12);
    v18 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[v7],
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[v8],
            v9,
            v17);
    if ( !v7 )
      goto LABEL_19;
    v15 = v18;
    v16 = 8 * v7;
    goto LABEL_18;
  }
  v14 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
          (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)Map,
          (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&Map[v8],
          v11,
          v12);
  if ( v7 != v8 )
    memset_0(v14, 0, 8 * (v7 - v8));
  if ( v8 )
  {
    v15 = v9;
    v16 = 8 * v8;
LABEL_18:
    memset_0(v15, 0, v16);
  }
LABEL_19:
  v19 = this->_Map;
  if ( v19 )
    operator delete(v19);
  this->_Mapsize += v7;
  this->_Map = (bond::JSONReader<bond::InputBuffer>::JsonReaderState **)v9;
}
