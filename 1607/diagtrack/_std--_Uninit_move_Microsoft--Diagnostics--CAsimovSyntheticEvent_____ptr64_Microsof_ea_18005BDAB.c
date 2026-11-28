/*
 * XREFs of _std::_Uninit_move_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent__Microsoft::Diagnostics::CAsimovSyntheticEvent__::_1_::catch$0 @ 0x18005BDAB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent__Microsoft::Diagnostics::CAsimovSyntheticEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***i)(_QWORD, _QWORD); // rbx

  for ( i = *(void (__fastcall ****)(_QWORD, _QWORD))(a2 + 104);
        i != *(void (__fastcall ****)(_QWORD, _QWORD))(a2 + 96);
        i += 27 )
  {
    (**i)(i, 0LL);
  }
  throw;
}
