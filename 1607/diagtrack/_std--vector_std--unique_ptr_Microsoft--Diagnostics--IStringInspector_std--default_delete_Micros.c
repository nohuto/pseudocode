/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector_______::_Reallocate_::_1_::catch$0 @ 0x18011E07F
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector_______::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 96), *(_QWORD *)(a2 + 104), 8uLL);
  throw;
}
