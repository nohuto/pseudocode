/*
 * XREFs of ??$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@6@V?$function@$$A6AXJ@Z@6@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@std@@YA?AV?$shared_ptr@VCEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x18011B004
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@2@V?$function@$$A6AXJ@Z@2@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@?$_Ref_count_obj@VCEscalationWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@1@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@1@$$QEAV?$function@$$A6AXJ@Z@1@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x18011AB14 (--$-0AEBU_GUID@@AEAV-$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV-$vector@V-$uni.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CEscalationWorkItem,_GUID const &,std::shared_ptr<Microsoft::Diagnostics::CScenarioInst> &,std::vector<std::unique_ptr<Microsoft::Diagnostics::IActionDef const>> const &,std::function<void (long)>,unsigned short const * &,bool &,enum ActionExecutionType &,bool &>(
        _QWORD *a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _WORD **a6,
        char *a7,
        char *a8,
        char *a9)
{
  __int64 v13; // rax
  void *v15; // [rsp+70h] [rbp+8h]

  v15 = operator new(0xB8uLL);
  v13 = std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>(
          (__int64)v15,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9);
  a1[1] = v13;
  *a1 = v13 + 16;
  return a1;
}
