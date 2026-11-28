/*
 * XREFs of ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C694C
 * Callers:
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1802C799C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x1802BD82C (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV-$basic_fo.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802BD904 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x1802C1024 (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 *     ??1?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@XZ @ 0x1802C32F4 (--1-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@XZ.c)
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1802C516C (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C6C08 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?RaiseError@?$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@@Z @ 0x1802C74C8 (-RaiseError@-$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV-$basic_format@DU-$char_traits@D@std@@.c)
 *     ?clear@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@XZ @ 0x1802CC0D8 (-clear@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@XZ.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x1802CC490 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::JSONReader<bond::InputBuffer>::GetField(
        bond::JSONReader<bond::InputBuffer> *this,
        const char *name,
        std::string *val)
{
  boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *v6; // rax
  boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *v7; // rbx
  int v8; // r9d
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *v9; // rax
  int v10; // r9d
  int v11; // r9d
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > *v12; // rax
  int v13; // r9d
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > x; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int> > > result; // [rsp+38h] [rbp-C8h] BYREF
  std::string fieldName; // [rsp+48h] [rbp-B8h] BYREF
  boost::basic_format<char,std::char_traits<char>,std::allocator<char> > v18; // [rsp+70h] [rbp-90h] BYREF

  v15 = -2LL;
  x._Myptr = (const unsigned int *)name;
  fieldName._Myres = 15LL;
  fieldName._Mysize = 0LL;
  fieldName._Bx._Buf[0] = 0;
  bond::JSONReader<bond::InputBuffer>::GetString(this, &fieldName);
  if ( std::string::compare(&fieldName, name) )
  {
    boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::basic_format<char,std::char_traits<char>,std::allocator<char>>(
      &v18,
      "Field name mismatch - expected: %1%, got: %2%");
    v7 = v6;
    if ( v6->dumped_ )
      boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::clear(v6);
    boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,char const * const &>(
      v7,
      (const char *const *)&x);
    v8 = ++v7->cur_arg_;
    if ( v7->bound_._Mysize )
    {
      while ( v8 < v7->num_args_ )
      {
        v9 = std::vector<bool>::operator[](&v7->bound_, &x, v8);
        if ( ((1 << v9->_Myoff) & *v9->_Myptr) == 0 )
          break;
        v8 = v10 + 1;
        v7->cur_arg_ = v8;
      }
    }
    if ( v7->dumped_ )
      boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::clear(v7);
    boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,std::string const &>(v7, &fieldName);
    v11 = ++v7->cur_arg_;
    if ( v7->bound_._Mysize )
    {
      while ( v11 < v7->num_args_ )
      {
        v12 = std::vector<bool>::operator[](&v7->bound_, &result, v11);
        if ( ((1 << v12->_Myoff) & *v12->_Myptr) == 0 )
          break;
        v11 = v13 + 1;
        v7->cur_arg_ = v11;
      }
    }
    bond::JSONReader<bond::InputBuffer>::RaiseError(v7);
    boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::~basic_format<char,std::char_traits<char>,std::allocator<char>>(&v18);
  }
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(this, (bond::json::TokenType)6, 1, 0);
  bond::JSONReader<bond::InputBuffer>::GetString(this, val);
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(this, TraceLogging|Telemetry|0x4, 1, 1);
  std::string::_Tidy(&fieldName, 1, 0LL);
}
