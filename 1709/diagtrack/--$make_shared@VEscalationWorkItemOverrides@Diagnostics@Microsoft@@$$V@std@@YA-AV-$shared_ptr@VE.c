/*
 * XREFs of ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x1800E8230
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@W4ActionExecutionType@@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x1800E8318 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@W4EscalationUploadAction@@PEBG_N22@Z @ 0x1800E8470 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@W4EscalationUploadAction@@PEBG_N22@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(_QWORD *a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rdi
  char v5; // [rsp+20h] [rbp-28h]
  char v6; // [rsp+28h] [rbp-20h]

  v3 = operator new(0x38uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  if ( v3 != (_DWORD *)-16LL )
  {
    v6 = 1;
    v5 = 0;
    LOBYTE(v2) = 1;
    Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
      v3 + 4,
      v2,
      &word_1801BC754,
      0LL,
      v5,
      v6,
      -2LL);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, v3 + 4);
  return a1;
}
