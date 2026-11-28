/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::ITrigger________std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______::_1_::catch$0 @ 0x180094FFA
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18008633C (--_G-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::ITrigger________std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 16LL )
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(i);
  throw;
}
