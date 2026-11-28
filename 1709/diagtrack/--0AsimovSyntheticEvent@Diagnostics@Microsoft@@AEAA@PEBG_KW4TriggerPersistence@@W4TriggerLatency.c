/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18003BF24 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0W4CategoryIdType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x18009B04C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0W4CategoryIdType@@AEBV-$basic_.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800A7F84 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800A8DE8 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 *     ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800C6710 (-LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800C8DC8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenar.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x1800C9C98 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$125 @ 0x1800D4798 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--catch$125.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800DD75C (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800DDC04 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800E93C0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z @ 0x1800EB4F8 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z.c)
 *     ?EvaluateScenarioFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EDD10 (-EvaluateScenarioFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV-$basic_string@GU-$char_tr.c)
 *     ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800F8C80 (-Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F8EBC (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _lambda_6c994d14ae68c91644af8008fd017e2f_::operator() @ 0x180111564 (_lambda_6c994d14ae68c91644af8008fd017e2f_--operator().c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z @ 0x1801141F0 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0W4TracePriority@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x180129B00 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@PEBG_KW4Trigger.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004CCDC (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800817EC (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ @ 0x1801293F4 (-CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA_JXZ.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180129808 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$cha.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129D70 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@W4AsimovSyntheticType@@PEBG@Z @ 0x180138990 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@W4AsimovSyntheticType@@PEBG@Z.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AsimovSyntheticType@@@Z @ 0x180138B00 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV-$basic_string@GU-$char_tr.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180157E30 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 *NamespaceForType; // rax
  int BuildString; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)a1);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  LOBYTE(v11) = a7;
  Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(a1 + 408, v11, a2);
  *(_QWORD *)(a1 + 456) = a3;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 7LL;
  *(_WORD *)(a1 + 472) = 0;
  *(_BYTE *)(a1 + 504) = 0;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_DWORD *)(a1 + 520) = 0;
  *(_QWORD *)(a1 + 48) = 0x4059000000000000LL;
  *(_QWORD *)(a1 + 304) = qword_18026EBA8;
  *(_BYTE *)(a1 + 44) = a4;
  *(_BYTE *)(a1 + 45) = a5;
  *(_BYTE *)(a1 + 324) &= ~0x40u;
  *(_BYTE *)(a1 + 324) |= a6 << 6;
  *(_QWORD *)(a1 + 32) = Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestamp();
  *(_DWORD *)(a1 + 40) = dword_18026EB98;
  *(_BYTE *)(a1 + 47) = 0;
  LOBYTE(v12) = *(_BYTE *)(a1 + 448);
  NamespaceForType = (unsigned __int64 *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(v12);
  std::wstring::operator=((char *)(a1 + 472), NamespaceForType);
  if ( (a3 & 0x800000000000LL) != 0 && a7 != 1 )
    *(_BYTE *)(a1 + 44) = 1;
  BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString((_OWORD *)(a1 + 152));
  if ( BuildString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      61LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)(unsigned int)BuildString);
  JsonBuilder::buffer_reserve((JsonBuilder *)(a1 + 8), 0x800uLL);
  Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(a1, a1 + 416, *(_QWORD *)(a1 + 32));
  GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags((Microsoft::Diagnostics::IAsimovEvent *)a1);
  return a1;
}
