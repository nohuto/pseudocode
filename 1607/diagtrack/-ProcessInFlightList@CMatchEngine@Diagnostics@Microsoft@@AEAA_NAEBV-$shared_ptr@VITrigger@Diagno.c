/*
 * XREFs of ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C9818
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C9420 (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180091ED4 (-ReportScenarioApplyTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BA4C4 (-IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3160 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x1800C7090 (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C70B8 (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800C9CB8 (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(__int64 a1, __int64 *a2, __int64 *a3)
{
  const void *v5; // rax
  __int64 **v6; // r14
  char v7; // bl
  int v8; // esi
  __int64 v9; // r15
  int v10; // r12d
  __int64 *v11; // rax
  char v12; // bl
  const struct _GUID *v13; // rax
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 *i; // rbx
  __int64 v21; // [rsp+20h] [rbp-69h] BYREF
  std::_Ref_count_base *v22; // [rsp+28h] [rbp-61h]
  __int128 v23; // [rsp+30h] [rbp-59h] BYREF
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  std::_Ref_count_base *v25; // [rsp+48h] [rbp-41h]
  __int64 v26; // [rsp+50h] [rbp-39h]
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h] BYREF
  __int64 v29; // [rsp+78h] [rbp-11h] BYREF
  __int64 v30[11]; // [rsp+88h] [rbp-1h] BYREF
  char v31; // [rsp+F0h] [rbp+67h]
  char v33; // [rsp+100h] [rbp+77h] BYREF
  __int64 **v34; // [rsp+108h] [rbp+7Fh]

  v26 = -2LL;
  v5 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 32LL))(*a3);
  v6 = (__int64 **)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                     (__int64 *)(a1 + 8),
                     v5);
  v34 = v6;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 264LL))(*a3);
  v33 = v7;
  Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(a1, a3);
  v31 = 0;
  v8 = 0;
  v9 = ((char *)v6[1] - (char *)*v6) >> 4;
  v10 = 1;
  if ( v7 == 2 )
  {
    v8 = v9 - 1;
    v10 = -1;
    LODWORD(v9) = -1;
  }
  while ( v8 != (_DWORD)v9 )
  {
    if ( ((char *)v6[1] - (char *)*v6) >> 4 <= (unsigned __int64)v8 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
      __debugbreak();
    }
    std::shared_ptr<long>::shared_ptr<long>(&v21, &(*v6)[2 * v8]);
    v11 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v27, a2);
    v12 = Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v21, v11);
    v13 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 56) + 32LL))(*(_QWORD *)(v21 + 56));
    Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioApplyTrigger(*(&xmmword_1801CF040 + 1), v13, v12, 0);
    if ( v12 )
    {
      if ( *(_BYTE *)(a1 + 100) && *(_QWORD *)(a1 + 72) )
      {
        v14 = std::shared_ptr<long>::shared_ptr<long>(&v28, &v21);
        v15 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(&v29, a3);
        (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(a1 + 72))(1LL, v15, v14);
      }
      v16 = v21;
      while ( 1 )
      {
        v23 = 0LL;
        if ( !Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v16, (__int64 *)&v23) )
          break;
        if ( *(_BYTE *)(a1 + 100) && *(_QWORD *)(a1 + 72) )
        {
          v17 = std::shared_ptr<long>::shared_ptr<long>(v30, &v21);
          v18 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(&v24, a3);
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(a1 + 72))(2LL, v18, v17);
        }
      }
      Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(
        (Microsoft::Diagnostics::CMatchEngine *)a1,
        a3,
        &v21);
      v31 = 1;
      v6 = v34;
      if ( (unsigned __int8)(v33 - 1) <= 1u )
      {
        if ( v22 )
          std::_Ref_count_base::_Decref(v22);
        break;
      }
    }
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    v8 += v10;
  }
  for ( i = *v6; i != v6[1]; i += 2 )
  {
    if ( Microsoft::Diagnostics::CScenarioStateModel::IsInSinkState(*(Microsoft::Diagnostics::CScenarioStateModel **)(*i + 40)) )
    {
      std::shared_ptr<long>::shared_ptr<long>(&v24, i);
      i -= 2;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v6, &v33, i + 2);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
    }
  }
  return v31 != 0;
}
