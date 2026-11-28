/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent______::_1_::catch$109 @ 0x180093C38
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CAsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::CAsimovSyntheticEvent______::_1_::catch_109(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx

  v3 = (char *)a2[16];
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))&v3[8 * a2[17]];
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(a1, v4);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
