/*
 * XREFs of ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800D86A8
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBC0C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D584C (-IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800D8128 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800DC8F0 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const void *v3; // rax
  __int64 v4; // rsi
  Microsoft::Diagnostics::ScenarioInst **v5; // rbx
  Microsoft::Diagnostics::ScenarioInst *v6; // r14
  std::_Ref_count_base *v7; // rdi
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  int v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+3Ch] [rbp-55h] BYREF
  _QWORD v12[5]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v14; // [rsp+88h] [rbp-9h]
  int v15; // [rsp+90h] [rbp-1h]
  int v16; // [rsp+94h] [rbp+3h]
  Microsoft::Diagnostics::ScenarioInst *v17; // [rsp+98h] [rbp+7h]
  int v18; // [rsp+A0h] [rbp+Fh]
  int v19; // [rsp+A4h] [rbp+13h]
  int *v20; // [rsp+A8h] [rbp+17h]
  int v21; // [rsp+B0h] [rbp+1Fh]
  int v22; // [rsp+B4h] [rbp+23h]
  int *v23; // [rsp+B8h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+2Fh]
  int v25; // [rsp+C4h] [rbp+33h]

  v12[2] = -2LL;
  if ( !*((_BYTE *)this + 160) )
  {
    v3 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 16LL))(a2);
    std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
      (__int64 *)this + 11,
      (__int64)v12,
      v3);
    v4 = v12[0];
    v5 = *(Microsoft::Diagnostics::ScenarioInst ***)(v12[0] + 48LL);
    while ( v5 != *(Microsoft::Diagnostics::ScenarioInst ***)(v4 + 56)
         && Microsoft::Diagnostics::ScenarioInst::IsExpired(*v5) )
    {
      v6 = *v5;
      v12[3] = *v5;
      v7 = v5[1];
      v12[4] = v7;
      *v5 = 0LL;
      v5[1] = 0LL;
      v5 = *(Microsoft::Diagnostics::ScenarioInst ***)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
                                                        v4 + 48,
                                                        v12,
                                                        v5);
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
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
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6583, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
    }
  }
}
