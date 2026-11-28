/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______::_1_::catch$103 @ 0x1800ECDAA
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXPEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800EC944 (--$destroy@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerFi.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______::_1_::catch_103(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  std::_Wrap_alloc<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>(
    a1,
    &v3[8 * a2[17]]);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
