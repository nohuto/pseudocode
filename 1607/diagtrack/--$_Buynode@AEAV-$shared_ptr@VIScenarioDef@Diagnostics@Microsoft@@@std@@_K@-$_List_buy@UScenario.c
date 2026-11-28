/*
 * XREFs of ??$_Buynode@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@?$_List_buy@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@$$QEA_K@Z @ 0x1800D0458
 * Callers:
 *     ??$emplace_back@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@?$list@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@V?$allocator@UScenarioDefAndInsertionTime@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@$$QEA_K@Z @ 0x1800D0860 (--$emplace_back@AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@_K@-$list@UScenarioD.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180041220 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostic.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_List_buy<Microsoft::Diagnostics::ScenarioDefAndInsertionTime>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &,unsigned __int64>(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3,
        __int64 *a4,
        __int64 *a5)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rax
  std::_Ref_count_base *v11; // rcx
  __int64 v13[4]; // [rsp+28h] [rbp-20h] BYREF
  char *v14; // [rsp+50h] [rbp+8h]

  v6 = std::_List_alloc<std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>::_Buynode0(
         a1,
         a2,
         a3);
  v7 = v6;
  v14 = (char *)v6;
  try
  {
    v8 = v6 + 2;
    if ( v6 != (_QWORD *)-16LL )
    {
      v9 = *a5;
      v10 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v13, a4);
      *v8 = *v10;
      v8[1] = v10[1];
      *v10 = 0LL;
      v10[1] = 0LL;
      v8[2] = v9;
      v11 = (std::_Ref_count_base *)v10[1];
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v14, 1uLL, 0x28uLL);
    throw;
  }
  return v7;
}
