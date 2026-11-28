/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch$113 @ 0x18016E4BE
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch_113(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  if ( *(_QWORD *)&v3[8 * a2[17]] )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(a1);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
