/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x180041264
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18000F150 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180043194 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shar.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800412F8 (-_Reserve@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdi
  std::_Ref_count_base *v8; // rcx
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rcx

  v2 = a1[1];
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve();
    v5 = (_QWORD *)a1[1];
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v6 = a2[1];
      v7 = *a2;
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v8 = (std::_Ref_count_base *)v5[1];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v5[1] = v6;
      *v5 = v7;
    }
  }
  else
  {
    v9 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve();
    v10 = (_QWORD *)a1[1];
    if ( v10 )
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
        v10,
        (__int64 *)(*a1 + (v9 & 0xFFFFFFFFFFFFFFF0uLL)));
  }
  a1[1] += 16LL;
}
