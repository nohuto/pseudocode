/*
 * XREFs of ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026BD14
 * Callers:
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x18026D234 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026D560 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026D98C (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x180127F48 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x18025DC3C (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV-$basic_fo.c)
 *     ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18025DD18 (--$distribute@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x180263B3C (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 *     ??1?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@XZ @ 0x180266E08 (--1-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@XZ.c)
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026BFB8 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x18026C394 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?RaiseError@?$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@@Z @ 0x18026CD1C (-RaiseError@-$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV-$basic_format@DU-$char_traits@D@std@@.c)
 *     ?clear@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@XZ @ 0x1802744F0 (-clear@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@XZ.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHPEBD@Z @ 0x180274930 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::JSONReader<bond::InputBuffer>::GetField(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // r9d
  _QWORD *v10; // rax
  int v11; // r9d
  _DWORD *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD v17[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[5]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v20[256]; // [rsp+70h] [rbp-90h] BYREF

  v17[2] = -2LL;
  v17[0] = a2;
  v19[3] = 15LL;
  v19[2] = 0LL;
  LOBYTE(v19[0]) = 0;
  bond::JSONReader<bond::InputBuffer>::GetString(a1, v19);
  if ( (unsigned int)std::string::compare(v19, a2) )
  {
    v7 = boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::basic_format<char,std::char_traits<char>,std::allocator<char>>(
           (__int64)v20,
           "Field name mismatch - expected: %1%, got: %2%");
    v8 = v7;
    if ( *(_BYTE *)(v7 + 68) )
      boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::clear(v7);
    boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,char const * const &>(
      v8,
      (__int64)v17);
    v9 = ++*(_DWORD *)(v8 + 60);
    if ( *(_QWORD *)(v8 + 48) )
    {
      while ( v9 < *(_DWORD *)(v8 + 64) )
      {
        v10 = std::vector<bool>::operator[]((__int64 *)(v8 + 24), v17, v9);
        if ( ((1 << v10[1]) & *(_DWORD *)*v10) == 0 )
          break;
        v9 = v11 + 1;
        *(_DWORD *)(v8 + 60) = v9;
      }
    }
    if ( *(_BYTE *)(v8 + 68) )
      boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::clear(v8);
    boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
      v8,
      (__int64)v19);
    v14 = (unsigned int)++*(_DWORD *)(v8 + 60);
    if ( *(_QWORD *)(v8 + 48) )
    {
      while ( (int)v14 < *(_DWORD *)(v8 + 64) )
      {
        v15 = std::vector<bool>::operator[]((__int64 *)(v8 + 24), &v18, (int)v14);
        v12 = (_DWORD *)*v15;
        if ( ((1 << v15[1]) & *(_DWORD *)*v15) == 0 )
          break;
        v14 = (unsigned int)(v14 + 1);
        *(_DWORD *)(v8 + 60) = v14;
      }
    }
    bond::JSONReader<bond::InputBuffer>::RaiseError(v8, v12, v13, v14, v17[0]);
    boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::~basic_format<char,std::char_traits<char>,std::allocator<char>>((__int64)v20);
  }
  LOBYTE(v6) = 1;
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(a1, 6LL, v6);
  bond::JSONReader<bond::InputBuffer>::GetString(a1, a3);
  LOBYTE(v16) = 1;
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(a1, 7LL, v16);
  std::string::_Tidy(v19, 1, 0LL);
}
