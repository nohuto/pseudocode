/*
 * XREFs of ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F7508
 * Callers:
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F77D0 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x180084544 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 *     ?_Reallocate@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@IEAAX_K@Z @ 0x1800C9B90 (-_Reallocate@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=3
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::CMiniSlot::GetRandomWeightedMiniTrace(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  int v4; // r15d
  __int128 v5; // rdi
  __int64 *i; // rbx
  int v7; // r12d
  unsigned int all_bits; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  char *v12; // rbx
  _DWORD *j; // rax
  __int64 v14; // rsi
  int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // rdx
  char v19; // [rsp+20h] [rbp-60h] BYREF
  void *v20[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h]
  int v22; // [rsp+40h] [rbp-40h]
  _QWORD v23[2]; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+58h] [rbp-28h] BYREF
  int v25; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v23[1] = -2LL;
  v22 = 0;
  v4 = 0;
  *(_OWORD *)v20 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
  for ( i = *(__int64 **)(a1 + 408); ; v4 += *((_DWORD *)i + 16) )
  {
    i = (__int64 *)*i;
    if ( i == *(__int64 **)(a1 + 408) )
      break;
    v7 = v4 + *((_DWORD *)i + 16);
    if ( *((_QWORD *)&v5 + 1) == (_QWORD)v5 && !((__int64)(v5 - *((_QWORD *)&v5 + 1)) >> 4) )
    {
      *((_QWORD *)&v5 + 1) = (__int64)(*((_QWORD *)&v5 + 1) - (unsigned __int64)v20[0]) >> 4;
      if ( *((_QWORD *)&v5 + 1) == 0xFFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      ++*((_QWORD *)&v5 + 1);
      *(_QWORD *)&v5 = (__int64)(v5 - (unsigned __int64)v20[0]) >> 4;
      if ( 0xFFFFFFFFFFFFFFFLL - ((unsigned __int64)v5 >> 1) >= (unsigned __int64)v5 )
        *(_QWORD *)&v5 = ((unsigned __int64)v5 >> 1) + v5;
      else
        *(_QWORD *)&v5 = 0LL;
      if ( (unsigned __int64)v5 < *((_QWORD *)&v5 + 1) )
        *(_QWORD *)&v5 = *((_QWORD *)&v5 + 1);
      std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Reallocate(
        (char **)v20,
        v5);
      *(_QWORD *)&v5 = v21;
      *((void **)&v5 + 1) = v20[1];
    }
    if ( *((_QWORD *)&v5 + 1) )
    {
      **((_QWORD **)&v5 + 1) = i;
      *(_DWORD *)(*((_QWORD *)&v5 + 1) + 8LL) = v7;
    }
    *((_QWORD *)&v5 + 1) += 16LL;
    v20[1] = *((void **)&v5 + 1);
  }
  std::string::string((__int64)v24, byte_18014C3CA);
  std::_Random_device();
  std::string::_Tidy(v24, 1, 0LL);
  v24[0] = (std::_Ref_count_base *)&v19;
  v24[1] = (std::_Ref_count_base *)32;
  v25 = -1;
  if ( v4 == -1 )
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)v24);
  else
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v24, v4 + 1);
  v10 = all_bits;
  v11 = 0LL;
  v12 = (char *)v20[0];
  for ( j = v20[0]; j != *((_DWORD **)&v5 + 1); j += 4 )
  {
    if ( v10 <= j[2] )
    {
      v11 = *(_QWORD *)j;
      break;
    }
  }
  v14 = v11 + 48;
  v15 = ((__int64)(*(_QWORD *)(v11 + 80) - *(_QWORD *)(v11 + 72)) >> 3) - 1;
  v24[0] = (std::_Ref_count_base *)&v19;
  v24[1] = (std::_Ref_count_base *)32;
  v25 = -1;
  if ( v15 == -1 )
    v16 = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)v24);
  else
    v16 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v24, v15 + 1);
  v17 = *(_QWORD *)(v14 + 24);
  if ( (*(_QWORD *)(v14 + 32) - v17) >> 3 <= (unsigned __int64)v16 )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
  }
  v23[0] = *(_QWORD *)(v17 + 8LL * v16);
  *(_OWORD *)v24 = 0LL;
  if ( Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
         a1,
         (const struct _GUID *)v14,
         v23,
         (__int64 *)v24) )
  {
    *a2 = v24[0];
    a2[1] = v24[1];
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      796LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)0x490);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v24[1] )
      std::_Ref_count_base::_Decref(v24[1]);
  }
  if ( v12 )
    std::_Deallocate(v12, (__int64)(v5 - (_QWORD)v12) >> 4, 0x10uLL);
  return a2;
}
