/*
 * XREFs of ?lexical_cast_impl@?$lexical_cast_do_cast@IV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAIAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803D45D8
 * Callers:
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1803C869C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803C89C8 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 * Callees:
 *     ??$?6V?$allocator@D@std@@@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803AA20C (--$-6V-$allocator@D@std@@@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@.c)
 *     ??$lcast_ret_unsigned@U?$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z @ 0x1803BAE80 (--$lcast_ret_unsigned@U-$char_traits@D@std@@ID@detail@boost@@YA_NAEAIQEBDPEBD@Z.c)
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x1803BD194 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 *     ??0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z @ 0x1803C03D4 (--0bad_lexical_cast@boost@@QEAA@AEBVtype_info@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::detail::lexical_cast_do_cast<unsigned int,std::string>::lexical_cast_impl(_QWORD *a1)
{
  const struct type_info *v1; // rdx
  char v2; // bl
  char v3; // cl
  __int64 result; // rax
  boost::bad_lexical_cast *v5; // rax
  __int64 *v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+18h] BYREF

  v6 = &v8;
  v7 = (__int64 *)((char *)&v8 + 2);
  if ( !boost::detail::lexical_stream_limited_src<char,std::char_traits<char>,0>::operator<<<std::allocator<char>>(
          &v6,
          a1) )
    goto LABEL_10;
  v1 = (const struct type_info *)v6;
  if ( v6 == v7 )
    goto LABEL_10;
  v2 = 0;
  if ( *(_BYTE *)v6 == 45 )
  {
    v2 = 1;
  }
  else if ( *(_BYTE *)v6 != 43 )
  {
    goto LABEL_7;
  }
  v1 = (const struct type_info *)((char *)v6 + 1);
LABEL_7:
  v3 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned int,char>(
         &v9,
         (unsigned __int64)v1,
         (__int64)v7);
  result = v9;
  if ( v2 )
    result = -v9;
  if ( !v3 )
  {
LABEL_10:
    v5 = boost::bad_lexical_cast::bad_lexical_cast(
           (boost::bad_lexical_cast *)&v6,
           v1,
           (const struct type_info *)&unsigned int `RTTI Type Descriptor');
    boost::throw_exception<boost::bad_lexical_cast>(v5);
  }
  return result;
}
