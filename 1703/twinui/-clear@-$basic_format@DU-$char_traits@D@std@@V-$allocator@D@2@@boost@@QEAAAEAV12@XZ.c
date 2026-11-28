/*
 * XREFs of ?clear@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@XZ @ 0x1802CC0D8
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C694C (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1802C799C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1802C516C (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 */

boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *__fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::clear(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *this)
{
  boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *v1; // r9
  unsigned int i; // r10d
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *Myfirst; // r11
  __int64 v4; // rbx
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *v5; // rax
  char **p_res; // rcx
  bool v7; // zf
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *v8; // rax
  int v9; // r10d
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > result; // [rsp+20h] [rbp-18h] BYREF

  v1 = this;
  for ( i = 0; ; ++i )
  {
    Myfirst = v1->items_._Myfirst;
    v4 = i;
    if ( i >= (unsigned __int64)(v1->items_._Mylast - v1->items_._Myfirst) )
      break;
    if ( v1->bound_._Mysize )
    {
      if ( Myfirst[i].argN_ >= 0 )
      {
        v5 = std::vector<bool>::operator[](&v1->bound_, &result, Myfirst[i].argN_);
        if ( ((1 << v5->_Myoff) & *v5->_Myptr) != 0 )
          continue;
      }
    }
    p_res = (char **)&Myfirst[v4].res_;
    p_res[2] = 0LL;
    if ( (unsigned __int64)p_res[3] >= 0x10 )
      p_res = (char **)*p_res;
    *(_BYTE *)p_res = 0;
  }
  v1->cur_arg_ = 0;
  v7 = v1->bound_._Mysize == 0;
  v1->dumped_ = 0;
  if ( !v7 && v1->num_args_ > 0 )
  {
    do
    {
      v8 = std::vector<bool>::operator[](&v1->bound_, &result, v1->cur_arg_);
      if ( ((1 << v8->_Myoff) & *v8->_Myptr) == 0 )
        break;
      v1->cur_arg_ = v9 + 1;
    }
    while ( v9 + 1 < v1->num_args_ );
  }
  return v1;
}
