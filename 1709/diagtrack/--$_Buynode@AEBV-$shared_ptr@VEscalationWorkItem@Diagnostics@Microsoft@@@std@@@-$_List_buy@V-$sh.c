/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800DCFD0
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800DDC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@2@PEAU32@0@Z @ 0x1800CD738 (-_Buynode0@-$_List_alloc@U-$_List_base_types@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@.c)
 */

char *__fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  char *v5; // rax
  char *v6; // rbx
  char *v8; // [rsp+40h] [rbp+8h]

  v5 = (char *)std::_List_alloc<std::_List_base_types<ProcessKey>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v8 = v5;
  try
  {
    if ( v5 != (char *)-16LL )
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        (_QWORD *)v5 + 2,
        a4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, 1uLL, 0x20uLL);
    throw;
  }
  return v6;
}
