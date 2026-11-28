/*
 * XREFs of ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C2CC8
 * Callers:
 *     ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800AA800 (--$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEAV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1800C6F4C (--$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@2@XZ @ 0x18004E110 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@_KU-$pair@V-$basic_string@GU-$char_traits@G@std.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C35A8 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 */

// Hidden C++ exception states: #wind=7
GUID *__fastcall Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(GUID *pguid, __int64 *a2, GUID *a3)
{
  unsigned __int8 *Data4; // r14
  unsigned __int8 *v7; // rax
  __int64 v8; // rax
  bool v9; // bl
  _QWORD *v10; // rax
  __int64 v11; // rcx
  std::_Ref_count_base *v12; // rcx
  GUID *v14; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-48h]
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp+20h] BYREF

  *(_QWORD *)&pguid[1].Data1 = 0LL;
  *(_QWORD *)pguid[1].Data4 = 0LL;
  LOBYTE(pguid[2].Data1) = 0;
  *(_QWORD *)pguid[2].Data4 = 0LL;
  *(_QWORD *)&pguid[3].Data1 = 0LL;
  Data4 = pguid[3].Data4;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(pguid[3].Data4, a2);
  pguid[4].Data4[0] = 0;
  v14 = pguid + 5;
  *(_QWORD *)&pguid[5].Data1 = 0LL;
  *(_QWORD *)pguid[5].Data4 = 0LL;
  *(_QWORD *)&pguid[5].Data1 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>>>,0>>::_Buyheadnode();
  *(_QWORD *)&pguid[6].Data1 = 0LL;
  v7 = pguid[6].Data4;
  *(_QWORD *)&pguid[8].Data1 = 7LL;
  *(_QWORD *)pguid[7].Data4 = 0LL;
  if ( *(_QWORD *)&pguid[8].Data1 >= 8uLL )
    v7 = *(unsigned __int8 **)v7;
  *(_WORD *)v7 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)&pguid[1].Data1 = SystemTimeAsFileTime;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
    *pguid = *a3;
  else
    CoCreateGuid(pguid);
  v9 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, GUID **))(**(_QWORD **)Data4 + 216LL))(*(_QWORD *)Data4, &v14) != 0LL;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  if ( v9 )
  {
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, GUID **))(**(_QWORD **)Data4 + 216LL))(*(_QWORD *)Data4, &v14);
    Microsoft::Diagnostics::CInFlightScenario::CopyStateModel(v11, *v10, pguid[2].Data4);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  v12 = (std::_Ref_count_base *)a2[1];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return pguid;
}
