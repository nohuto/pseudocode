/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef______::_1_::catch$99 @ 0x18012BA0F
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXPEAV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180123F14 (--$destroy@V-$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U-$default_delete@VCStateDef@Diagnost.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CStateDef_std::default_delete_Microsoft::Diagnostics::CStateDef______::_1_::catch_99(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  std::_Wrap_alloc<std::allocator<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::CStateDef>>(
    a1,
    (void **)&v3[8 * a2[17]]);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
