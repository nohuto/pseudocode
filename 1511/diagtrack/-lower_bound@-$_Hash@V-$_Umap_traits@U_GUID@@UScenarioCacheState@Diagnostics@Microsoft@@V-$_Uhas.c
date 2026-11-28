/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18000EAB0
 * Callers:
 *     ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18000E708 (--A-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U-$equa.c)
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180041590 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ?SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180064540 (-SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800887A0 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch$0 @ 0x180095279 (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--catch$0.c)
 * Callees:
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180040BA8 (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
        _QWORD *a1,
        __int64 a2,
        const struct _GUID *a3)
{
  unsigned __int64 GuidHash; // rax
  unsigned __int64 v5; // r9
  _QWORD *v6; // r10
  _QWORD *v7; // r11
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax

  GuidHash = Microsoft::Diagnostics::Utils::GetGuidHash(a3);
  v8 = v5 & GuidHash;
  if ( a1[6] <= v8 )
    v8 += -1LL - (v5 >> 1);
  v9 = a1[2];
  v10 = 2 * v8;
  v11 = *(_QWORD **)(v9 + 16 * v8);
  v12 = (_QWORD *)*a1;
  while ( 1 )
  {
    if ( *(_QWORD **)(v9 + 8 * v10) == v12 )
      v13 = (_QWORD *)*a1;
    else
      v13 = **(_QWORD ***)(v9 + 8 * v10 + 8);
    if ( v11 == v13 )
    {
      *v6 = v12;
      return v6;
    }
    v14 = v11[2] - *v7;
    if ( !v14 )
      v14 = v11[3] - v7[1];
    if ( !v14 )
      break;
    v11 = (_QWORD *)*v11;
  }
  v15 = *v7 - v11[2];
  if ( *v7 == v11[2] )
    v15 = v7[1] - v11[3];
  if ( v15 )
    v11 = (_QWORD *)*a1;
  *v6 = v11;
  return v6;
}
