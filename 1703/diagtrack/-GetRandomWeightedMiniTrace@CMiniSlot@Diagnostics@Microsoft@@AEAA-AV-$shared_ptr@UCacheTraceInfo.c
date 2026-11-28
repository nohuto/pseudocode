/*
 * XREFs of ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014E048
 * Callers:
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014E270 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F234 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800D11B8 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 *     ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAXAEA_KAEAJ@Z @ 0x1800FF700 (--$emplace_back@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@QEAAX.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801460E8 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=2
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::CMiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rax
  unsigned int all_bits; // eax
  unsigned int v8; // edx
  _QWORD *v9; // rcx
  char *v10; // rbx
  _DWORD *i; // rax
  _QWORD *v12; // rsi
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdx
  char v17; // [rsp+38h] [rbp-29h] BYREF
  __int64 v18; // [rsp+40h] [rbp-21h] BYREF
  int v19; // [rsp+48h] [rbp-19h] BYREF
  void *v20[2]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v21; // [rsp+60h] [rbp-1h]
  int v22; // [rsp+68h] [rbp+7h]
  __int64 v23; // [rsp+70h] [rbp+Fh]
  std::_Ref_count_base *v24[2]; // [rsp+78h] [rbp+17h] BYREF
  int v25; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v23 = -2LL;
  v22 = 0;
  v4 = 0;
  *(_OWORD *)v20 = 0LL;
  v21 = 0LL;
  v5 = *(__int64 **)(a1 + 632);
  while ( 1 )
  {
    v6 = *v5;
    v18 = v6;
    if ( v6 == *(_QWORD *)(a1 + 632) )
      break;
    v19 = v4 + *(_DWORD *)(v6 + 64);
    std::vector<std::pair<unsigned __int64,long>>::emplace_back<unsigned __int64 &,long &>(v20, &v18, &v19);
    v5 = (__int64 *)v18;
    v4 += *(_DWORD *)(v18 + 64);
  }
  std::string::string((__int64)v24, byte_1801A5432);
  std::_Random_device();
  std::string::_Tidy_deallocate_only((__int64)v24);
  v24[0] = (std::_Ref_count_base *)&v17;
  v24[1] = (std::_Ref_count_base *)32;
  v25 = -1;
  if ( v4 == -1 )
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)v24);
  else
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v24, v4 + 1);
  v8 = all_bits;
  v9 = 0LL;
  v10 = (char *)v20[0];
  for ( i = v20[0]; i != v20[1]; i += 4 )
  {
    if ( v8 <= i[2] )
    {
      v9 = *(_QWORD **)i;
      break;
    }
  }
  v12 = v9 + 6;
  v13 = ((__int64)(v9[10] - v9[9]) >> 3) - 1;
  v24[0] = (std::_Ref_count_base *)&v17;
  v24[1] = (std::_Ref_count_base *)32;
  v25 = -1;
  if ( v13 == -1 )
    v14 = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)v24);
  else
    v14 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v24, v13 + 1);
  v15 = v12[3];
  if ( (v12[4] - v15) >> 3 <= (unsigned __int64)v14 )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
  }
  v18 = *(_QWORD *)(v15 + 8LL * v14);
  *(_OWORD *)v24 = 0LL;
  if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(a1, v12, &v18, (__int64 *)v24, 0) )
  {
    *a2 = v24[0];
    a2[1] = v24[1];
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x328,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)0x490);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v24[1] )
      std::_Ref_count_base::_Decref(v24[1]);
  }
  if ( v10 )
    std::_Deallocate(v10, (v21 - (__int64)v10) >> 4, 0x10uLL);
  return a2;
}
