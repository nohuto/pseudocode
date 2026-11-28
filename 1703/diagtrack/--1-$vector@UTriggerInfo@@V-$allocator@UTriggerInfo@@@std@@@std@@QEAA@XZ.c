/*
 * XREFs of ??1?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAA@XZ @ 0x180117194
 * Callers:
 *     _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$0 @ 0x18011981F (_Microsoft--Diagnostics--CMatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent_::_1_::dtor$0 @ 0x180134E2F (_Microsoft--Diagnostics--IActionDef--GenerateTraceSnapEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<TriggerInfo>::~vector<TriggerInfo>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 552LL, 0x228uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
