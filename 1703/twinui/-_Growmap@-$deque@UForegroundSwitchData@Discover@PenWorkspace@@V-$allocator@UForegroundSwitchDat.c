/*
 * XREFs of ?_Growmap@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@IEAAX_K@Z @ 0x1800FD4F4
 * Callers:
 *     ?OnForegroundProcessChanged@RecentAppsCache@Discover@PenWorkspace@@QEAAJKKIIIII@Z @ 0x18006A0D0 (-OnForegroundProcessChanged@RecentAppsCache@Discover@PenWorkspace@@QEAAJKKIIIII@Z.c)
 * Callees:
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x1800FD620 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall std::deque<PenWorkspace::Discover::ForegroundSwitchData>::_Growmap(
        std::deque<PenWorkspace::Discover::ForegroundSwitchData> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *a4)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 Mapsize; // rcx
  unsigned __int64 Myoff; // rsi
  unsigned __int64 v8; // rbx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v9; // r14
  unsigned __int64 v10; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v11; // rax
  std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *v12; // r9
  PenWorkspace::Discover::ForegroundSwitchData **Map; // rcx
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v14; // rax
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v15; // rcx
  size_t v16; // r8
  PenWorkspace::Discover::ForegroundSwitchData **v17; // rcx
  std::_Wrap_alloc<std::allocator<std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> *> > *v18; // r9
  std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **v19; // rax

  v5 = 1LL;
  Mapsize = this->_Mapsize;
  if ( Mapsize )
    v5 = Mapsize;
  while ( v5 < 8 || v5 == Mapsize )
  {
    if ( 0x1555555555555555LL - v5 < v5 )
      std::_Xlength_error("deque<T> too long");
    v5 *= 2LL;
  }
  Myoff = this->_Myoff;
  v8 = v5 - Mapsize;
  v9 = 0LL;
  v10 = v8 + Mapsize;
  if ( v10 )
  {
    if ( v10 > 0x1FFFFFFFFFFFFFFFLL
      || (v9 = (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)operator new(8 * v10)) == 0LL )
    {
      std::_Xbad_alloc();
    }
  }
  v11 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
          (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[Myoff],
          (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[this->_Mapsize],
          &v9[Myoff],
          a4);
  Map = this->_Map;
  if ( Myoff > v8 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
      (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)Map,
      (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&Map[v8],
      v11,
      v12);
    v19 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[v8],
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&this->_Map[Myoff],
            v9,
            v18);
    if ( v8 )
    {
      v15 = v19;
      v16 = 8 * v8;
      goto LABEL_15;
    }
  }
  else
  {
    v14 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)Map,
            (std::pair<std::string,enum bond::_bond_enumerators::ProtocolType::ProtocolType> **)&Map[Myoff],
            v11,
            v12);
    if ( v8 != Myoff )
      memset_0(v14, 0, 8 * (v8 - Myoff));
    if ( Myoff )
    {
      v15 = v9;
      v16 = 8 * Myoff;
LABEL_15:
      memset_0(v15, 0, v16);
    }
  }
  v17 = this->_Map;
  if ( v17 )
    operator delete(v17);
  this->_Mapsize += v8;
  this->_Map = (PenWorkspace::Discover::ForegroundSwitchData **)v9;
}
