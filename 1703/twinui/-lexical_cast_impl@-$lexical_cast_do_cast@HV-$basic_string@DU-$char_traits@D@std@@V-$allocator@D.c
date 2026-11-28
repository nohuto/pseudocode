/*
 * XREFs of ?lexical_cast_impl@?$lexical_cast_do_cast@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE9EC
 * Callers:
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1802B1B2C (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 * Callees:
 *     ??$?6V?$allocator@D@std@@@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802A9228 (--$-6V-$allocator@D@std@@@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1802BE468 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1802C0298 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 *     ??0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z @ 0x1802C2AF4 (--0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::detail::lexical_cast_do_cast<int,std::string>::lexical_cast_impl(std::string *arg)
{
  char *start; // rdx
  char v2; // di
  char v3; // bl
  char v4; // cl
  __int64 result; // rax
  const boost::bad_lexical_cast *v6; // rax
  boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0> interpreter; // [rsp+28h] [rbp-28h] BYREF
  char buf[2]; // [rsp+68h] [rbp+18h] BYREF
  char v9; // [rsp+6Ah] [rbp+1Ah] BYREF
  unsigned int value; // [rsp+70h] [rbp+20h] BYREF

  interpreter.start = buf;
  interpreter.finish = &v9;
  if ( !boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::operator<<<std::allocator<char>>(
          &interpreter,
          arg) )
    goto LABEL_16;
  start = interpreter.start;
  if ( interpreter.start == interpreter.finish )
    goto LABEL_16;
  value = 0;
  v2 = 0;
  v3 = 1;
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
  v4 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned int,char>(&value, start, interpreter.finish);
  result = value;
  if ( v2 )
  {
    if ( !v4 || value > 0x80000000 )
      v3 = 0;
    result = -value;
  }
  else if ( !v4 || value > 0x7FFFFFFF )
  {
    v3 = 0;
  }
  if ( !v3 )
  {
LABEL_16:
    boost::bad_lexical_cast::bad_lexical_cast(
      (boost::bad_lexical_cast *)&interpreter,
      (const type_info *)start,
      &int `RTTI Type Descriptor');
    boost::throw_exception<boost::bad_lexical_cast>(v6);
  }
  return result;
}
