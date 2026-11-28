/*
 * XREFs of ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x1804DC288
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18002BAC0 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$_ea_18002BAC0.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x1804DC104 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x1804DC464 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

void __fastcall std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Left,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Right)
{
  std::pair<std::string,std::string > *v2; // rbx
  std::pair<std::string,std::string > **Map; // rax
  unsigned __int64 v4; // r8
  std::pair<std::string,std::string > *v5; // rdi
  unsigned __int64 Mysize; // rcx
  unsigned __int64 Myres; // rcx
  std::string *p_second; // rdi
  std::string *v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx

  v2 = _Right->_Mycont->_Map[_Right->_Myoff & (_Right->_Mycont->_Mapsize - 1)];
  Map = _Left->_Mycont->_Map;
  v4 = _Left->_Myoff & (_Left->_Mycont->_Mapsize - 1);
  v5 = Map[v4];
  if ( v5 != v2 )
  {
    std::string::_Swap_bx(&Map[v4]->first, &v2->first);
    Mysize = v5->first._Mysize;
    v5->first._Mysize = v2->first._Mysize;
    v2->first._Mysize = Mysize;
    Myres = v5->first._Myres;
    v5->first._Myres = v2->first._Myres;
    p_second = &v5->second;
    v2->first._Myres = Myres;
    v9 = &v2->second;
    if ( p_second != v9 )
    {
      std::string::_Swap_bx(p_second, v9);
      v10 = p_second->_Mysize;
      p_second->_Mysize = v9->_Mysize;
      v9->_Mysize = v10;
      v11 = p_second->_Myres;
      p_second->_Myres = v9->_Myres;
      v9->_Myres = v11;
    }
  }
}
