/*
 * XREFs of ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18
 * Callers:
 *     ?OnEndScenarioParsing@CAlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180040390 (-OnEndScenarioParsing@CAlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180047D90 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?OnEndScenarioParsing@CAotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18004D940 (-OnEndScenarioParsing@CAotSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?FindFirstTraceHashByScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x1800F05A0 (-FindFirstTraceHashByScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z.c)
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N3W4TracePriority@23@@Z @ 0x1800F152C (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F24DC (-IsRunningTraceExclusive@CTraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F28D0 (-OnServiceShutdown@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F2AF0 (-OnServiceStartup@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F34D8 (-ThrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F3648 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnNoRemainingEscalations@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F3E90 (-OnNoRemainingEscalations@CAlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 *     ?OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F3FF0 (-OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F4400 (-SnapSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F4750 (-StartSlotTrace@CAlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x1800F4B28 (-TryPreemptTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 *     ?GetForcePickTrace@CAotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F5120 (-GetForcePickTrace@CAotSlot@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@UCacheTraceInfo@Diagnosti.c)
 *     ?OnNoRemainingEscalations@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z @ 0x1800F5590 (-OnNoRemainingEscalations@CAotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K@Z.c)
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F56F0 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z @ 0x1800F5BE0 (-SnapSlotTrace@CAotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_N33_K@Z.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F7508 (-GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ?OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F77D0 (-OnTraceExpiry@CMiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x1800F97EC (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800BA34C (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F14A0 (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(
        __int64 a1,
        const struct _GUID *a2,
        _QWORD *a3,
        __int64 *a4)
{
  unsigned int v8; // eax
  char v9; // si
  unsigned __int64 GuidHash; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // r9
  _QWORD *i; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 *v19; // rbx
  __int64 *v20; // rdi
  __int64 v22; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v23; // [rsp+28h] [rbp-20h]
  __int64 v24; // [rsp+30h] [rbp-18h] BYREF
  char v25; // [rsp+38h] [rbp-10h]

  v24 = a1 + 8;
  v8 = _Mtx_lock((_Mtx_t)(a1 + 8));
  std::_Check_C_return(v8);
  v9 = 1;
  v25 = 1;
  GuidHash = Microsoft::Diagnostics::Utils::GetGuidHash(a2);
  v11 = *(_QWORD *)(a1 + 176);
  v12 = *(_QWORD *)(a1 + 200) & GuidHash;
  v13 = *(_QWORD **)(a1 + 160);
  v14 = 2 * v12;
  for ( i = *(_QWORD **)(v11 + 16 * v12); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD **)(v11 + 8 * v14) == v13 )
      v16 = *(_QWORD **)(a1 + 160);
    else
      v16 = **(_QWORD ***)(v11 + 8 * v14 + 8);
    if ( i == v16 )
    {
      i = *(_QWORD **)(a1 + 160);
      goto LABEL_16;
    }
    v17 = i[2] - *(_QWORD *)&a2->Data1;
    if ( !v17 )
      v17 = i[3] - *(_QWORD *)a2->Data4;
    if ( !v17 )
      break;
  }
  v18 = *(_QWORD *)&a2->Data1 - i[2];
  if ( *(_QWORD *)&a2->Data1 == i[2] )
    v18 = *(_QWORD *)a2->Data4 - i[3];
  if ( v18 )
    i = *(_QWORD **)(a1 + 160);
LABEL_16:
  if ( i != v13 )
  {
    v19 = (__int64 *)i[4];
    v20 = (__int64 *)i[5];
    while ( v19 != v20 )
    {
      std::shared_ptr<long>::shared_ptr<long>(&v22, v19);
      if ( !*a3 || *(_QWORD *)(v22 + 16) == *a3 )
      {
        if ( a4 )
          std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a4, &v22);
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        goto LABEL_29;
      }
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      v19 += 2;
    }
  }
  v9 = 0;
LABEL_29:
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v24);
  return v9;
}
