/*
 * XREFs of ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1802B1980
 * Callers:
 *     ??$Deserialize@H@?$value@FAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802AAD8C (--$Deserialize@H@-$value@FAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$?6V?$allocator@D@std@@@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802A9228 (--$-6V-$allocator@D@std@@@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@.c)
 *     ??$shr_signed@F@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEAF@Z @ 0x1802BFD3C (--$shr_signed@F@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEA.c)
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1802C0298 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 *     ??0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z @ 0x1802C2AF4 (--0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBAAEBW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@XZ @ 0x1802C5204 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1802C5238 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader@V.c)
 *     ?GetString@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C6C08 (-GetString@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXAEAV-$basic_string@DU-$char_traits@D@std@.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1802C727C (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 *     ?end@?$deque@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@V?$allocator@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@2@XZ @ 0x1802CCB10 (-end@-$deque@W4JsonReaderState@-$JSONReader@VInputBuffer@bond@@@bond@@V-$allocator@W4JsonReaderS.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall bond::JSONReader<bond::InputBuffer>::Read<short>(
        bond::JSONReader<bond::InputBuffer> *this,
        __int16 *value)
{
  const type_info *v4; // rdx
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *v5; // rax
  __int64 v6; // r8
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *v7; // rax
  const boost::bad_lexical_cast *v8; // rax
  char v9; // [rsp+28h] [rbp-29h] BYREF
  char v10; // [rsp+2Ah] [rbp-27h] BYREF
  __int16 output; // [rsp+2Ch] [rbp-25h] BYREF
  boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0> v12; // [rsp+30h] [rbp-21h] BYREF
  __int64 v13; // [rsp+48h] [rbp-9h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > result; // [rsp+50h] [rbp-1h] BYREF
  std::string str; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+3Fh]

  v13 = -2LL;
  v16 = 15LL;
  str._Myres = 0LL;
  str._Bx._Buf[8] = 0;
  bond::JSONReader<bond::InputBuffer>::GetString(this, (std::string *)&str._Bx._Alias[8]);
  bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(this, TraceLogging|Telemetry|0x4, 1, 1);
  v12.start = &v9;
  v12.finish = &v10;
  if ( !boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::operator<<<std::allocator<char>>(
          &v12,
          (std::string *)&str._Bx._Alias[8])
    || !boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::shr_signed<short>(&v12, &output) )
  {
    boost::bad_lexical_cast::bad_lexical_cast((boost::bad_lexical_cast *)&result, v4, &short `RTTI Type Descriptor');
    boost::throw_exception<boost::bad_lexical_cast>(v8);
  }
  *value = output;
  v5 = (std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *)std::deque<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState,std::allocator<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>::end(&this->m_states.c, (std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *)&v12);
  v7 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator-(
         v5,
         &result,
         v6);
  if ( *std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>::operator*(v7) == Container )
    bond::JSONReader<bond::InputBuffer>::MatchTokenImpl(this, TraceLogging|Telemetry|0x4, 1, 1);
  std::string::_Tidy((std::string *)&str._Bx._Alias[8], 1, 0LL);
}
