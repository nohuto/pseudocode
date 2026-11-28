/*
 * XREFs of ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180048B64
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020E58 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030AB4 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x180048AF0 (-_Reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<void *>::push_back(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v5; // rcx
  __int64 v6; // rdi
  _QWORD *v7; // rdx

  result = a1[1];
  if ( (unsigned __int64)a2 < result && *a1 <= (unsigned __int64)a2 )
  {
    v6 = (__int64)((__int64)a2 - *a1) >> 3;
    if ( result == a1[2] )
      result = std::vector<void *>::_Reserve(a1);
    v7 = (_QWORD *)a1[1];
    if ( v7 )
    {
      result = *a1;
      *v7 = *(_QWORD *)(*a1 + 8 * v6);
    }
  }
  else
  {
    if ( result == a1[2] )
      result = std::vector<void *>::_Reserve(a1);
    v5 = (unsigned __int64 *)a1[1];
    if ( v5 )
    {
      result = *a2;
      *v5 = *a2;
    }
  }
  a1[1] += 8LL;
  return result;
}
