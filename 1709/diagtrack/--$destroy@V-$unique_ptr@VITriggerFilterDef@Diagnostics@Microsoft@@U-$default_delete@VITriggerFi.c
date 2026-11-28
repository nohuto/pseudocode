/*
 * XREFs of ??$destroy@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXPEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800EC944
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef______::_1_::catch$88 @ 0x1800BFFAF (_std--vector_std--unique_ptr_Microsoft--Diagnostics--ITriggerDef_std--default_delete_Microsoft--.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______::_1_::catch$103 @ 0x1800ECDAA (_std--vector_std--unique_ptr_Microsoft--Diagnostics--IStringInspector_std--default_delete_Micros.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Wrap_alloc<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax

  if ( *a2 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1LL);
  return result;
}
