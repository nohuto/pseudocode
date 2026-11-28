/*
 * XREFs of _std::_Uninitialized_move_al_unchecked1_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________::_1_::catch$7 @ 0x18012B06E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800F5D24 (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked1_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *>(
    *(std::_Ref_count_base ***)(a2 + 88),
    *(std::_Ref_count_base ***)(a2 + 80));
  throw;
}
