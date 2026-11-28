/*
 * XREFs of ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180157E94
 * Callers:
 *     ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180008D20 (-LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180085B68 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@AEAA_KAEAVJsonBuilder@@AEAVJsonConstIterator@@_N2@Z @ 0x18012368C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@AEAA_KAEAVJsonBuilder@@AEAVJsonCon.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x18012DD30 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012E87C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801576A8 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

_OWORD *__fastcall JsonIterator::end(__int64 a1)
{
  JsonBuilder *v2; // r9
  int Index; // r10d
  _OWORD *v4; // r11
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h]

  if ( JsonBuilder::CanIterateOver(*(JsonBuilder **)a1, (const struct JsonConstIterator *)a1) )
    Index = JsonBuilder::NextIndex(v2, *(_DWORD *)(*(_QWORD *)v2 + 4LL * *(unsigned int *)(a1 + 8) + 8));
  *(_QWORD *)&v6 = v2;
  result = v4;
  DWORD2(v6) = Index;
  *v4 = v6;
  return result;
}
