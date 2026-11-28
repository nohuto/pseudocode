/*
 * XREFs of ??$emplace_back@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800AFBEC
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800B4660 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8384 (--0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8708 (--0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8AC8 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8E20 (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9330 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9848 (--0IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800E2620 (-LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x18003DB84 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800CD9E8 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F714C (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  char *v7; // rax
  char *v8; // r14
  char *v9; // rdx
  std::_Ref_count_base *v10; // rcx
  char *v11; // [rsp+80h] [rbp+18h]

  v4 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v4 )
  {
    v5 = ((__int64)v4 - *a1) >> 4;
    if ( v5 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
           a1,
           v5 + 1);
    v7 = (char *)std::_Allocate(v6, 0x10uLL, 1);
    v8 = v7;
    v11 = v7;
    try
    {
      v9 = &v7[16 * v5];
      if ( v9 )
      {
        *(_QWORD *)v9 = *a2;
        *((_QWORD *)v9 + 1) = a2[1];
        *a2 = 0LL;
        a2[1] = 0LL;
      }
      std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
        *a1,
        a1[1],
        v7);
    }
    catch ( ... )
    {
      v10 = *(std::_Ref_count_base **)&v11[16 * v5 + 8];
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      std::_Deallocate(v11, v6, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array(a1, v8, v5 + 1, v6);
  }
  else
  {
    if ( v4 )
    {
      *v4 = *a2;
      v4[1] = a2[1];
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    a1[1] += 16LL;
  }
}
