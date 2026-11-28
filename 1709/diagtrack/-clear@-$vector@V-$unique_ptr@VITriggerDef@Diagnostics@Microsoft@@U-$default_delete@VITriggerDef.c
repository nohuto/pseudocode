/*
 * XREFs of ?clear@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE7D0
 * Callers:
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C2EAC (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Reset@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18012F3D4 (-Reset@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::clear(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rbx
  _QWORD *result; // rax

  v2 = (_QWORD *)a1[1];
  for ( i = (_QWORD *)*a1; i != v2; ++i )
  {
    if ( *i )
      (**(void (__fastcall ***)(_QWORD, __int64))*i)(*i, 1LL);
  }
  result = (_QWORD *)*a1;
  a1[1] = *a1;
  return result;
}
