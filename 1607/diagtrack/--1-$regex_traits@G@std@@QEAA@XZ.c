/*
 * XREFs of ??1?$regex_traits@G@std@@QEAA@XZ @ 0x180118048
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$0 @ 0x1801156F0 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_1801156F0.c)
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180117CF1 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_180117CF1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::regex_traits<unsigned short>::~regex_traits<unsigned short>(__int64 a1)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
}
