/*
 * XREFs of ??1parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x180057788
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parse_std::_String_const_iterator_std::_String_val_std::_Simple_types_char______0__::_1_::dtor$2 @ 0x180057248 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180057248.c)
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::parse_std::_String_const_iterator_std::_String_val_std::_Simple_types_char______0__::_1_::dtor$5 @ 0x180057254 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_180057254.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::~parser(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx

  std::string::_Tidy_deallocate(a1 + 88);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = a1 + 8;
  if ( v3 )
  {
    LOBYTE(v2) = v3 != v4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *(_QWORD *)(v4 + 56) = 0LL;
  }
}
