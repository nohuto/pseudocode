/*
 * XREFs of _std::_Uninit_move_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______::_1_::catch$0 @ 0x1800C2A2E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ??1?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C2ED4 (--1-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 24LL )
    std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(i);
  throw;
}
