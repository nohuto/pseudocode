/*
 * XREFs of ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1801171E8
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FAC4 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011A20C (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Di.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?IsExpired@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180114E40 (-IsExpired@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180116FE8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@.c)
 *     ?erase@?$vector@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18011A478 (-erase@-$vector@V-$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::CMatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v3; // rax
  __int64 v4; // rsi
  Microsoft::Diagnostics::CScenarioInst **v5; // rbx
  Microsoft::Diagnostics::CScenarioInst *v6; // r14
  std::_Ref_count_base *v7; // rdi
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+38h] [rbp-69h] BYREF
  int v11; // [rsp+3Ch] [rbp-65h] BYREF
  _QWORD v12[5]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v14; // [rsp+88h] [rbp-19h]
  int v15; // [rsp+90h] [rbp-11h]
  int v16; // [rsp+94h] [rbp-Dh]
  Microsoft::Diagnostics::CScenarioInst *v17; // [rsp+98h] [rbp-9h]
  int v18; // [rsp+A0h] [rbp-1h]
  int v19; // [rsp+A4h] [rbp+3h]
  int *v20; // [rsp+A8h] [rbp+7h]
  int v21; // [rsp+B0h] [rbp+Fh]
  int v22; // [rsp+B4h] [rbp+13h]
  int *v23; // [rsp+B8h] [rbp+17h]
  int v24; // [rsp+C0h] [rbp+1Fh]
  int v25; // [rsp+C4h] [rbp+23h]

  v12[2] = -2LL;
  if ( !*((_BYTE *)this + 80) )
  {
    v3 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 1,
      (__int64)v12,
      v3);
    v4 = v12[0];
    v5 = *(Microsoft::Diagnostics::CScenarioInst ***)(v12[0] + 48LL);
    while ( v5 != *(Microsoft::Diagnostics::CScenarioInst ***)(v4 + 56)
         && Microsoft::Diagnostics::CScenarioInst::IsExpired(*v5) )
    {
      v6 = *v5;
      v12[3] = *v5;
      v7 = v5[1];
      v12[4] = v7;
      *v5 = 0LL;
      v5[1] = 0LL;
      v5 = *(Microsoft::Diagnostics::CScenarioInst ***)std::vector<std::shared_ptr<Microsoft::Diagnostics::CScenarioInst>>::erase(
                                                         v4 + 48,
                                                         v12,
                                                         v5);
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10018uLL) )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 6) + 16LL))(*((_QWORD *)v6 + 6));
        v15 = 16;
        v16 = 0;
        v17 = v6;
        v18 = 16;
        v19 = 0;
        v10 = 0;
        v20 = &v10;
        v21 = 4;
        v22 = 0;
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 6) + 72LL))(*((_QWORD *)v6 + 6));
        v23 = &v11;
        v24 = 4;
        v25 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CFCA6, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
    }
  }
}
