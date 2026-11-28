/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CETWTriggerDef_std::default_delete_Microsoft::Diagnostics::CETWTriggerDef______::_1_::catch$88 @ 0x180091AD9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXPEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800CA920 (--$destroy@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerFi.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CETWTriggerDef_std::default_delete_Microsoft::Diagnostics::CETWTriggerDef______::_1_::catch_88(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[14];
  std::_Wrap_alloc<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>(
    a1,
    &v3[8 * a2[16]]);
  std::_Deallocate(v3, a2[17], 8uLL);
  throw;
}
