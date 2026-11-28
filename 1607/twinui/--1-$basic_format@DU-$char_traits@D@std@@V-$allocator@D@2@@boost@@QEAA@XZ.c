/*
 * XREFs of ??1?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@XZ @ 0x1803C0FEC
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803C6BB0 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     _bond::JSONReader_bond::InputBuffer_::GetField_::_1_::dtor$1 @ 0x1803C6D66 (_bond--JSONReader_bond--InputBuffer_--GetField_--_1_--dtor$1.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1803C7904 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     _bond::JSONReader_bond::InputBuffer_::MatchTokenImpl_::_1_::dtor$0 @ 0x1803C7A7F (_bond--JSONReader_bond--InputBuffer_--MatchTokenImpl_--_1_--dtor$0.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1803C869C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$4 @ 0x1803C89A7 (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$4.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$6 @ 0x1803C89B3 (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$6.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803C89C8 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$3 @ 0x1803C8BD4 (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$3.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C8DF4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadFieldBegin_::_1_::dtor$3 @ 0x1803C9171 (_bond--JSONReader_bond--InputBuffer_--ReadFieldBegin_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180085390 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18010D7FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 *     ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x1803C0F7C (--1-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAA@XZ.c)
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x1803CD76C (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 */

void __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::~basic_format<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1)
{
  __int64 v2; // rcx

  if ( *(_BYTE *)(a1 + 240) )
  {
    std::locale::~locale((std::locale *)(a1 + 248));
    *(_BYTE *)(a1 + 240) = 0;
  }
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::~basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>(a1 + 112);
  std::string::_Tidy((_QWORD *)(a1 + 72), 1, 0LL);
  *(_QWORD *)(a1 + 48) = 0LL;
  std::vector<HWND__ *>::_Tidy(a1 + 24);
  if ( *(_QWORD *)a1 )
  {
    std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
      v2,
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
