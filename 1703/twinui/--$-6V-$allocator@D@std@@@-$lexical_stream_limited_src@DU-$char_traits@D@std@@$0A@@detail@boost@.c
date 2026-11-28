/*
 * XREFs of ??$?6V?$allocator@D@std@@@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802A9228
 * Callers:
 *     ??$Read@F@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x1802B1980 (--$Read@F@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE950 (-lexical_cast_impl@-$lexical_cast_do_cast@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE9EC (-lexical_cast_impl@-$lexical_cast_do_cast@HV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@IV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAIAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CEAC0 (-lexical_cast_impl@-$lexical_cast_do_cast@IV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     <none>
 */

bool __fastcall boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::operator<<<std::allocator<char>>(
        boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0> *this,
        std::string *str)
{
  std::string *Ptr; // r8
  bool result; // al

  if ( str->_Myres < 0x10 )
    Ptr = str;
  else
    Ptr = (std::string *)str->_Bx._Ptr;
  this->start = (char *)Ptr;
  result = 1;
  this->finish = &Ptr->_Bx._Buf[str->_Mysize];
  return result;
}
