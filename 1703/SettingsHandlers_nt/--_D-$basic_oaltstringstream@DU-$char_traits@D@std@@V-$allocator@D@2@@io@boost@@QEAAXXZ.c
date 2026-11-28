/*
 * XREFs of ??_D?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x1800E55F0
 * Callers:
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__char_const_____ptr64_const_&___ptr64__::_1_::dtor$0 @ 0x1800DF287 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__char_const_____ptr64_co.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__char_const_____ptr64_const_&___ptr64__::_1_::dtor$1 @ 0x1800DF293 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__char_const_ea_1800DF293.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::dtor$0 @ 0x1800DF754 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__std--basic_string_char_.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::dtor$1 @ 0x1800DF760 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__std--basic_ea_1800DF760.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rdi
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rbx

  v1 = (struct std::ios_base *)(a1 + 32);
  *(_QWORD *)((char *)v1 + *(int *)(*(_QWORD *)(a1 + 16) + 4LL) - 16) = &std::ostream::`vftable';
  v2 = *(int *)(*(_QWORD *)(a1 + 16) + 4LL);
  *(_DWORD *)((char *)v1 + v2 - 20) = v2 - 16;
  v3 = (volatile signed __int32 *)*((_QWORD *)v1 - 3);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
