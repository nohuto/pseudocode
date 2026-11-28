/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800CA5B0
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x1800402A0 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@QEAA.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

char *__fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::CWorkItem> const &>(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3,
        __int64 *a4)
{
  char *v5; // rax
  char *v6; // rbx
  char *v8; // [rsp+40h] [rbp+8h]

  v5 = (char *)std::_List_alloc<std::_List_base_types<_GUID>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v8 = v5;
  try
  {
    if ( v5 != (char *)-16LL )
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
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
