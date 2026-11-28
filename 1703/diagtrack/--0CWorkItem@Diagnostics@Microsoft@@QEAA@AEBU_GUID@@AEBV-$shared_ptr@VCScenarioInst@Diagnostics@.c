/*
 * XREFs of ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18012F360
 * Callers:
 *     ??$?0AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@2@V?$function@$$A6AXJ@Z@2@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@?$_Ref_count_obj@VCEscalationWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@1@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@1@$$QEAV?$function@$$A6AXJ@Z@1@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x18011AB14 (--$-0AEBU_GUID@@AEAV-$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV-$vector@V-$uni.c)
 *     ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@Z @ 0x18012F2C8 (--0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV-$vector@V-$unique_ptr@$$CBVIAction.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CWorkItem::CWorkItem(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // rcx
  __int64 v8; // rdx

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CWorkItem::`vftable';
  *(_OWORD *)(a1 + 8) = *a2;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a1 + 24,
    a3);
  *(_QWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 104) = 0LL;
  v7 = *(_QWORD *)(a5 + 56);
  if ( v7 )
  {
    if ( v7 == a5 )
    {
      *(_QWORD *)(a1 + 104) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, a1 + 48);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a5, v8);
    }
    else
    {
      *(_QWORD *)(a1 + 104) = v7;
      *(_QWORD *)(a5 + 56) = 0LL;
    }
  }
  *(_BYTE *)(a1 + 112) = 0;
  return a1;
}
