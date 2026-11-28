/*
 * XREFs of ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1802413E4
 * Callers:
 *     _DelimitedStringFromItems_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____________::_1_::dtor$0 @ 0x180240F49 (_DelimitedStringFromItems_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_s.c)
 *     _DelimitedStringFromItems_Details::StringIteratorAdaptor_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature______std::_Mem_fn_wrap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____(__cdecl_CbsLanguageFeature::_)(void)const___ptr64_CbsLanguageFeature_const__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil______::_1_::dtor$0 @ 0x180244F89 (_DelimitedStringFromItems_Details--StringIteratorAdaptor_std--_Vector_const_iterator_std--_Vecto.c)
 * Callees:
 *     ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1802411BC (--1-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_ostringstream<unsigned short>::`vbase destructor'(__int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 136);
  std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(a1 + 136);
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
