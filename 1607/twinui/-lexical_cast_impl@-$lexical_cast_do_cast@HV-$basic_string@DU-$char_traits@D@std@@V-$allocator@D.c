/*
 * XREFs of ?lexical_cast_impl@?$lexical_cast_do_cast@HV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803D4500
 * Callers:
 *     ??$Read@H@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1803B0414 (--$Read@H@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 * Callees:
 *     ??$?6V?$allocator@D@std@@@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803AA20C (--$-6V-$allocator@D@std@@@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1803BAE80 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1803BD194 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 *     ??0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z @ 0x1803C03D4 (--0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::detail::lexical_cast_do_cast<int,std::string>::lexical_cast_impl(_QWORD *a1)
{
  const struct type_info *v1; // rdx
  char v2; // di
  char v3; // bl
  char v4; // cl
  __int64 result; // rax
  boost::bad_lexical_cast *v6; // rax
  char *v7; // [rsp+28h] [rbp-28h] BYREF
  char *v8; // [rsp+30h] [rbp-20h]
  char v9; // [rsp+68h] [rbp+18h] BYREF
  char v10; // [rsp+6Ah] [rbp+1Ah] BYREF
  unsigned int v11; // [rsp+70h] [rbp+20h] BYREF

  v7 = &v9;
  v8 = &v10;
  if ( !boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::operator<<<std::allocator<char>>(
          &v7,
          a1) )
    goto LABEL_16;
  v1 = (const struct type_info *)v7;
  if ( v7 == v8 )
    goto LABEL_16;
  v11 = 0;
  v2 = 0;
  v3 = 1;
  if ( *v7 == 45 )
  {
    v2 = 1;
  }
  else if ( *v7 != 43 )
  {
    goto LABEL_7;
  }
  v1 = (const struct type_info *)(v7 + 1);
LABEL_7:
  v4 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned int,char>(
         &v11,
         (unsigned __int64)v1,
         (__int64)v8);
  result = v11;
  if ( v2 )
  {
    if ( !v4 || v11 > 0x80000000 )
      v3 = 0;
    result = -v11;
  }
  else if ( !v4 || v11 > 0x7FFFFFFF )
  {
    v3 = 0;
  }
  if ( !v3 )
  {
LABEL_16:
    v6 = boost::bad_lexical_cast::bad_lexical_cast(
           (boost::bad_lexical_cast *)&v7,
           v1,
           (const struct type_info *)&int `RTTI Type Descriptor');
    boost::throw_exception<boost::bad_lexical_cast>(v6);
  }
  return result;
}
