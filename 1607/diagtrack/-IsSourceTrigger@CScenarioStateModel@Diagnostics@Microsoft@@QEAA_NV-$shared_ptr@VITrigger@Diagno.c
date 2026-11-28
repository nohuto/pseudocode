/*
 * XREFs of ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C087C
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x1800C01AC (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 *     ?GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C0704 (-GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CScenarioStateModel::IsSourceTrigger(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 **v4; // rbx
  __int64 **v5; // rdi
  bool v6; // bp
  _QWORD *TransitionTrigger; // rax
  char v8; // bp
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-38h]
  __int64 v16; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+50h] [rbp-28h]
  char v18; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp+10h]

  v19 = a2;
  v18 = -6;
  v3 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](
         (__int64 *)(a1 + 80),
         (__int64)&v18);
  std::shared_ptr<long>::shared_ptr<long>(&v12, v3);
  v4 = *(__int64 ***)(v12 + 8);
  v5 = *(__int64 ***)(v12 + 16);
  while ( v4 != v5 )
  {
    v6 = *Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v4, &v14) == 0LL;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    if ( !v6 )
    {
      TransitionTrigger = Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v4, &v16);
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*TransitionTrigger + 128LL))(*TransitionTrigger, *a2);
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
      if ( v8 )
      {
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        v9 = (std::_Ref_count_base *)a2[1];
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
        return 1;
      }
    }
    v4 += 2;
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  v11 = (std::_Ref_count_base *)a2[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return 0;
}
