/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800DB1C4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef________::_1_::catch$17 @ 0x180091B1A (_std--_Uninitialized_move_al_unchecked1_std--unique_ptr_Microsoft--Diagnostics--ITriggerDef_std-.c)
 *     _std::_Uninitialized_move_al_unchecked1_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector________::_1_::catch$17 @ 0x180123E70 (_std--_Uninitialized_move_al_unchecked1_std--unique_ptr_Microsoft--Diagnostics--IStringInspector.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>,std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef> *>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
        result = (**(__int64 (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1LL);
      ++v3;
    }
    while ( v3 != a2 );
  }
  return result;
}
