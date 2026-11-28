/*
 * XREFs of ??1locale@std@@QEAA@XZ @ 0x1801891D8
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$2 @ 0x1801868FA (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_unsigned_short.c)
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$2 @ 0x180188DAE (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_180188DAE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::locale::~locale(std::locale *this)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
}
