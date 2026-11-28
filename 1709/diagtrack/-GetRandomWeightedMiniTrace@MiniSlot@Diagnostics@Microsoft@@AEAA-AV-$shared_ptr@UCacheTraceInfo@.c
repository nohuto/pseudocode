/*
 * XREFs of ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801186CC
 * Callers:
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180118CD0 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180119EDC (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18011462C (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??$emplace_back@AEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAAXAEAV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAK@Z @ 0x180117828 (--$emplace_back@AEAV-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$bas.c)
 */

// Hidden C++ exception states: #wind=2
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::MiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rax
  unsigned int UniformDistributionRandomIntIn; // edx
  __int64 v10; // rcx
  char *v11; // rbx
  __int64 *i; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  _BYTE v17[8]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v18; // [rsp+40h] [rbp-11h] BYREF
  int v19; // [rsp+48h] [rbp-9h] BYREF
  void *v20; // [rsp+50h] [rbp-1h] BYREF
  __int128 v21; // [rsp+58h] [rbp+7h]
  __int64 v22; // [rsp+68h] [rbp+17h]
  std::_Ref_count_base *v23[2]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v22 = -2LL;
  v5 = 0;
  v20 = 0LL;
  v21 = 0LL;
  std::string::string(v23, word_1801BB94C, a3);
  std::_Random_device();
  std::string::_Tidy_deallocate((__int64)v23);
  v7 = *(__int64 **)(a1 + 576);
  while ( 1 )
  {
    v8 = *v7;
    v18 = v8;
    if ( v8 == *(_QWORD *)(a1 + 576) )
      break;
    v19 = v5 + *(_DWORD *)(v8 + 64);
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::emplace_back<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>> &,unsigned long>(
      (__int64)&v20,
      &v18,
      &v19);
    v7 = (__int64 *)v18;
    v5 += *(_DWORD *)(v18 + 64);
  }
  UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                     v6,
                                     v5,
                                     (__int64)v17);
  v10 = 0LL;
  v11 = (char *)v20;
  for ( i = (__int64 *)v20; i != (__int64 *)v21; i += 2 )
  {
    if ( UniformDistributionRandomIntIn <= *((_DWORD *)i + 2) )
    {
      v10 = *i;
      break;
    }
  }
  v13 = v10 + 48;
  v14 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
          v10,
          ((__int64)(*(_QWORD *)(v10 + 80) - *(_QWORD *)(v10 + 72)) >> 3) - 1,
          (__int64)v17);
  v15 = *(_QWORD *)(v13 + 24);
  if ( (*(_QWORD *)(v13 + 32) - v15) >> 3 <= v14 )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
  }
  v18 = *(_QWORD *)(v15 + 8 * v14);
  *(_OWORD *)v23 = 0LL;
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, v13, &v18, (__int64)v23, 0) )
  {
    *a2 = v23[0];
    a2[1] = v23[1];
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      781LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)0x490);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v23[1] )
      std::_Ref_count_base::_Decref(v23[1]);
  }
  if ( v11 )
    std::_Deallocate(v11, (__int64)(*((_QWORD *)&v21 + 1) - (_QWORD)v11) >> 4, 0x10uLL);
  return a2;
}
