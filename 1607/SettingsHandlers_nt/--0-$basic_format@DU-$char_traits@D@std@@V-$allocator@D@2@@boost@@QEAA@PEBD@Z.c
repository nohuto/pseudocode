/*
 * XREFs of ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x180263B3C
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026BD14 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x18026C394 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x18026D234 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026D560 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026D98C (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180009040 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800090A0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x18012700C (--0-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_streambuf@DU?$char_traits@D@std@@@std@@IEAA@XZ @ 0x180263EBC (--0-$basic_streambuf@DU-$char_traits@D@std@@@std@@IEAA@XZ.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802784A0 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::basic_format<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1,
        _BYTE *a2)
{
  _QWORD v5[4]; // [rsp+48h] [rbp-40h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  std::vector<bool>::vector<bool>((_QWORD *)(a1 + 24), (__int64)a2);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 96) = 15LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 104) = -1;
  std::streambuf::streambuf(a1 + 112);
  *(_QWORD *)(a1 + 112) = &boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_BYTE *)(a1 + 224) = 0;
  *(_DWORD *)(a1 + 228) = 3;
  *(_BYTE *)(a1 + 240) = 0;
  if ( a2 )
  {
    std::string::string(v5, a2);
    boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::parse(a1, v5);
    std::string::_Tidy(v5, 1, 0LL);
  }
  return a1;
}
