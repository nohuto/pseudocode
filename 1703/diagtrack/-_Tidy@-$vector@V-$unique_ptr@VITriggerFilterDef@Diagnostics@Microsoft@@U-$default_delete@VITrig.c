/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180078558
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CRunExeWithArgsActionDef::m_defaultInspectors__ @ 0x180095870 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CRunExeWithArgsActionDef--m_defaultInspe.c)
 *     ??1?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800DE0DC (--1-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef@Dia.c)
 *     ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE0E4 (--1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109F20 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010A680 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010A7EC (--4-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef@Dia.c)
 *     ??1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124AC0 (--1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioParsingState@@QEAA@XZ @ 0x180124B5C (--1ScenarioParsingState@@QEAA@XZ.c)
 *     ?Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18012E508 (-Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy(__int64 a1)
{
  char *v2; // rbx
  char *v3; // rsi

  v2 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v2 != v3 )
    {
      if ( *(_QWORD *)v2 )
        (***(void (__fastcall ****)(_QWORD, __int64))v2)(*(_QWORD *)v2, 1LL);
      v2 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
