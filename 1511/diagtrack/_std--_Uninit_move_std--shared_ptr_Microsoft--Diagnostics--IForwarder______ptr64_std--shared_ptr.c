/*
 * XREFs of _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::IForwarder______ptr64_std::shared_ptr_Microsoft::Diagnostics::IForwarder______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::IForwarder____std::shared_ptr_Microsoft::Diagnostics::IForwarder____::_1_::catch$0 @ 0x180091163
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     ??$destroy@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800BFC00 (--$destroy@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$_Wrap_alloc@V-$allocator@V-.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::IForwarder______ptr64_std::shared_ptr_Microsoft::Diagnostics::IForwarder______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::IForwarder____std::shared_ptr_Microsoft::Diagnostics::IForwarder____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 16LL )
    std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::destroy<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
      a1,
      i);
  throw;
}
