/*
 * XREFs of ??1?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@XZ @ 0x1800E3874
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E6D18 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     _bond::JSONReader_bond::InputBuffer_::GetField_::_1_::dtor$1 @ 0x1800E6ECE (_bond--JSONReader_bond--InputBuffer_--GetField_--_1_--dtor$1.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1800E7C54 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     _bond::JSONReader_bond::InputBuffer_::MatchTokenImpl_::_1_::dtor$0 @ 0x1800E7DD5 (_bond--JSONReader_bond--InputBuffer_--MatchTokenImpl_--_1_--dtor$0.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800E835C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$4 @ 0x1800E8667 (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$4.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$6 @ 0x1800E8673 (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$6.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E8680 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadContainerBegin_::_1_::dtor$3 @ 0x1800E888C (_bond--JSONReader_bond--InputBuffer_--ReadContainerBegin_--_1_--dtor$3.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 *     _bond::JSONReader_bond::InputBuffer_::ReadFieldBegin_::_1_::dtor$3 @ 0x1800E8DE0 (_bond--JSONReader_bond--InputBuffer_--ReadFieldBegin_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 *     ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x1800E3808 (--1-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAA@XZ.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1800E3DA0 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 */

void __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::~basic_format<char,std::char_traits<char>,std::allocator<char>>(
        char **a1)
{
  char *v2; // rdi
  char *v3; // rsi

  if ( *((_BYTE *)a1 + 240) )
  {
    std::locale::~locale((std::locale *)(a1 + 31));
    *((_BYTE *)a1 + 240) = 0;
  }
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::~basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>((__int64)(a1 + 14));
  std::string::_Tidy((void **)a1 + 9, 1, 0LL);
  a1[6] = 0LL;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)(a1 + 3));
  v2 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v2 != v3 )
    {
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(v2);
      v2 += 136;
    }
    operator delete(*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
