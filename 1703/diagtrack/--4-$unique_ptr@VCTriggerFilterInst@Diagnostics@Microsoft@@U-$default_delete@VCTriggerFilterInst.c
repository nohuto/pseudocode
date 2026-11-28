/*
 * XREFs of ??4?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180111F38
 * Callers:
 *     ??$emplace@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801116B4 (--$emplace@V-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VCTriggerF.c)
 * Callees:
 *     ??_GCTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F69C0 (--_GCTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::CTriggerFilterInst **__fastcall std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>::operator=(
        Microsoft::Diagnostics::CTriggerFilterInst **a1,
        Microsoft::Diagnostics::CTriggerFilterInst **a2)
{
  Microsoft::Diagnostics::CTriggerFilterInst *v3; // rax
  Microsoft::Diagnostics::CTriggerFilterInst *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      Microsoft::Diagnostics::CTriggerFilterInst::`scalar deleting destructor'(v4);
  }
  return a1;
}
