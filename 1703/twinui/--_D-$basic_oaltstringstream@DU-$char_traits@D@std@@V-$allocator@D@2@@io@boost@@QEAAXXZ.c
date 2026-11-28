/*
 * XREFs of ??_D?$basic_oaltstringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x1802C57FC
 * Callers:
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__char_const_____ptr64_const_&___ptr64__::_1_::dtor$0 @ 0x1802BF55B (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__char_const_____ptr64_co.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__char_const_____ptr64_const_&___ptr64__::_1_::dtor$1 @ 0x1802BF567 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__char_const_ea_1802BF567.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::dtor$0 @ 0x1802BFA28 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__std--basic_string_char_.c)
 *     _boost::io::detail::put_char_std::char_traits_char__std::allocator_char__std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::dtor$1 @ 0x1802BFA34 (_boost--io--detail--put_char_std--char_traits_char__std--allocator_char__std--basic_ea_1802BFA34.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        boost::io::basic_oaltstringstream<char,std::char_traits<char>,std::allocator<char> > *this)
{
  std::ios_base *v1; // rdi
  __int64 v2; // rcx
  volatile signed __int32 *Arr; // rbx

  v1 = (std::ios_base *)&this->gap0[16];
  *(_QWORD *)((char *)v1 + *(int *)(*(_QWORD *)this->gap0 + 4LL) - 16) = std::basic_ostream<unsigned short>::`vftable';
  v2 = *(int *)(*(_QWORD *)this->gap0 + 4LL);
  *(_DWORD *)((char *)v1 + v2 - 20) = v2 - 16;
  Arr = (volatile signed __int32 *)v1[-1]._Arr;
  if ( Arr )
  {
    if ( _InterlockedExchangeAdd(Arr + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Arr + 8LL))(Arr);
      if ( _InterlockedExchangeAdd(Arr + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Arr + 16LL))(Arr);
    }
  }
  v1->__vftable = (std::ios_base_vtbl *)std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
