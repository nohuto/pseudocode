/*
 * XREFs of ?lexical_cast_impl@?$lexical_cast_do_cast@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE950
 * Callers:
 *     ??$Read@C@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z @ 0x1802B1838 (--$Read@C@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAC@Z.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ??$?6V?$allocator@D@std@@@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802A9228 (--$-6V-$allocator@D@std@@@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1802BE13C (--$lcast_ret_unsigned@U-$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z.c)
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1802C0298 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 *     ??0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z @ 0x1802C2AF4 (--0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 __fastcall boost::detail::lexical_cast_do_cast<unsigned short,std::string>::lexical_cast_impl(
        std::string *arg)
{
  char *start; // rdx
  char v2; // bl
  char v3; // cl
  unsigned __int16 v4; // ax
  const boost::bad_lexical_cast *v5; // rax
  boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0> interpreter; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 result; // [rsp+68h] [rbp+10h] BYREF
  char buf[2]; // [rsp+70h] [rbp+18h] BYREF
  _BYTE v9[6]; // [rsp+72h] [rbp+1Ah] BYREF

  interpreter.start = buf;
  interpreter.finish = v9;
  if ( !boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::operator<<<std::allocator<char>>(
          &interpreter,
          arg) )
    goto LABEL_10;
  start = interpreter.start;
  if ( interpreter.start == interpreter.finish )
    goto LABEL_10;
  v2 = 0;
  if ( *interpreter.start == 45 )
  {
    v2 = 1;
  }
  else if ( *interpreter.start != 43 )
  {
    goto LABEL_7;
  }
  start = interpreter.start + 1;
LABEL_7:
  v3 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned short,char>(&result, start, interpreter.finish);
  v4 = result;
  if ( v2 )
    v4 = -result;
  if ( !v3 )
  {
LABEL_10:
    boost::bad_lexical_cast::bad_lexical_cast(
      (boost::bad_lexical_cast *)&interpreter,
      (const type_info *)start,
      &unsigned short `RTTI Type Descriptor');
    boost::throw_exception<boost::bad_lexical_cast>(v5);
  }
  return v4;
}
