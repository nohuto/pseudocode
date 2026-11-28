/*
 * XREFs of ??$Read@C@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z @ 0x1802B1838
 * Callers:
 *     ??$Deserialize@H@?$value@CAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AAD04 (--$Deserialize@H@-$value@CAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBAAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@XZ @ 0x1802C5204 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1802C5238 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C6C08 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?end@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@2@XZ @ 0x1802CCB10 (-end@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReaderS.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE950 (-lexical_cast_impl@-$lexical_cast_do_cast@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::JSONReader<bond::InputBuffer>::Read<signed char>(
        bond::JSONReader<bond::InputBuffer> *this,
        char *value)
{
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *v4; // rax
  __int64 v5; // r8
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *v6; // rax
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > result; // [rsp+28h] [rbp-60h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > v8; // [rsp+40h] [rbp-48h] BYREF
  std::string str; // [rsp+58h] [rbp-30h] BYREF

  str._Myres = 15LL;
  str._Mysize = 0LL;
  str._Bx._Buf[0] = 0;
  bond::JSONReader<bond::InputBuffer>::GetString(this, &str);
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(this, TraceLogging|Telemetry|0x4, 1, 1);
  *value = boost::detail::lexical_cast_do_cast<unsigned short,std::string>::lexical_cast_impl(&str);
  v4 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *)std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::end(&this->m_states.c, &result);
  v6 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator-(
         v4,
         &v8,
         v5);
  if ( *std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator*(v6) == Container )
    bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(this, TraceLogging|Telemetry|0x4, 1, 1);
  std::string::_Tidy(&str, 1, 0LL);
}
