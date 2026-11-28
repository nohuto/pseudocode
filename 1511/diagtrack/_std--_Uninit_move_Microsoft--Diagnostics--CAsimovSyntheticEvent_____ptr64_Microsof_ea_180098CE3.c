/*
 * XREFs of _std::_Uninit_move_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent__Microsoft::Diagnostics::CAsimovSyntheticEvent__::_1_::catch$0 @ 0x180098CE3
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_Microsoft::Diagnostics::CAsimovSyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CAsimovSyntheticEvent__Microsoft::Diagnostics::CAsimovSyntheticEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***i)(_QWORD, _QWORD); // rdi

  for ( i = *(void (__fastcall ****)(_QWORD, _QWORD))(a2 + 104);
        i != *(void (__fastcall ****)(_QWORD, _QWORD))(a2 + 96);
        i += 22 )
  {
    (**i)(i, 0LL);
  }
  throw;
}
