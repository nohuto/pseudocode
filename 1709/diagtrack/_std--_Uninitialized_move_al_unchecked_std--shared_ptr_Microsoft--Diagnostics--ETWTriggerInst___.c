/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______::_1_::catch$6 @ 0x1800F71A0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@2@@std@@YAXPEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800A14C4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@std@.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>,std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst> *>(
    *(std::_Ref_count_base ***)(a2 + 88),
    *(std::_Ref_count_base ***)(a2 + 80));
  throw;
}
