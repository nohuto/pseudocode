/*
 * XREFs of _std::_Builder_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Begin_assert_group_::_1_::catch$0 @ 0x18011FFCF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000E47C (_CxxThrowException_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall __noreturn std::_Builder_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Begin_assert_group_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rdi

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a2 + 80);
  if ( v2 )
    (**v2)(*(_QWORD *)(a2 + 80), 1LL);
  throw;
}
