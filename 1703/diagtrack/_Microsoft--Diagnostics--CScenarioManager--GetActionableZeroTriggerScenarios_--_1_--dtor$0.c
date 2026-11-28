/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x18008F8BC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBDF8 (--1-$vector@V-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
