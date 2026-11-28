/*
 * XREFs of ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AW4EscalationUploadAction@@AEBVScenarioInst@23@@Z @ 0x1800EB25C
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D62FC (-ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCabUploadSetting(__int64 a1, __int64 *a2)
{
  char v4; // di
  bool v5; // si
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v5 = 0;
  if ( !*(_BYTE *)(a1 + 33) )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v7,
      a2 + 6);
    v4 = 1;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7) )
    {
      if ( *(_BYTE *)(a1 + 32) )
        v5 = 1;
    }
  }
  if ( (v4 & 1) != 0 && v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( !v5 )
    return 0;
  if ( Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload((Microsoft::Diagnostics::ScenarioInst *)a2)
    || *(_BYTE *)(a1 + 32) == 2 )
  {
    return 2;
  }
  return 1;
}
