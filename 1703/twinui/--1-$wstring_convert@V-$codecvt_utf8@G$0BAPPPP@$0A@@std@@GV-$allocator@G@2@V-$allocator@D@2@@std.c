/*
 * XREFs of ??1?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1802C44F4
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802B3D14 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$JSONReader@VInputBuffer.c)
 *     _bond::JSONReader_bond::InputBuffer_::Read_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$1 @ 0x1802B3E88 (_bond--JSONReader_bond--InputBuffer_--Read_std--basic_string_unsigned_short_std--ch_ea_1802B3E88.c)
 *     ??_E?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x1802C5EF0 (--_E-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@@st.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C8784 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 *     _bond::json::Tokenizer_bond::InputBuffer_bond::json::Empty_::ReadUnicode_::_1_::dtor$0 @ 0x1802C88C6 (_bond--json--Tokenizer_bond--InputBuffer_bond--json--Empty_--ReadUnicode_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::~wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>(
        std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> > *this)
{
  this->__vftable = (std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >_vtbl *)std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::`vftable';
  std::wstring::_Tidy(&this->_Werr, 1, 0LL);
  std::string::_Tidy(&this->_Berr, 1, 0LL);
  std::locale::~locale(&this->_Loc);
}
