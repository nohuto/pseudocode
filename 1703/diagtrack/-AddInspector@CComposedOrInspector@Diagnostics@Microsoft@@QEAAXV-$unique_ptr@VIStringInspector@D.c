/*
 * XREFs of ?AddInspector@CComposedOrInspector@Diagnostics@Microsoft@@QEAAXV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180192FB8
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$emplace_back@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18012410C (--$emplace_back@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VIStrin.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CComposedOrInspector::AddInspector(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>(
             (unsigned __int64 *)(a1 + 8),
             a2);
  if ( *a2 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))*a2)(*a2, 1LL);
  return result;
}
