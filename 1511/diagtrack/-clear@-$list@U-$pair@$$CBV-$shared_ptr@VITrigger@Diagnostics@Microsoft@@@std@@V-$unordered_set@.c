/*
 * XREFs of ?clear@?$list@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x180070A90
 * Callers:
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001F744 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007036C (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$list@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800879BC (--1-$list@U-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GU.c)
 *     ??1?$unordered_map@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@56@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800C029C (--1-$unordered_map@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GUID@.c)
 * Callees:
 *     ??_G?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@QEAAPEAXI@Z @ 0x180034608 (--_G-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GUID@@UHa.c)
 */

void __fastcall std::list<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>>::clear(
        __int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>::`scalar deleting destructor'((__int64)(v2 + 2));
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(_QWORD **)a1 );
  }
}
