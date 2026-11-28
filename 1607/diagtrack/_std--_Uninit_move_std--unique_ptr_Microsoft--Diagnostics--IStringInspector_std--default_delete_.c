/*
 * XREFs of _std::_Uninit_move_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______::_1_::catch$0 @ 0x180116940
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ??1?$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VCComposedOrInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801180A0 (--1-$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U-$default_delete@VCComposedOrInspe.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  char *i; // rbx

  for ( i = *(char **)(a2 + 88); i != *(char **)(a2 + 80); i += 8 )
    std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>(i);
  throw;
}
