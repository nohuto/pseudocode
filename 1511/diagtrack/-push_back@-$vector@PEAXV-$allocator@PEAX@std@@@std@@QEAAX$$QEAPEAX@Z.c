/*
 * XREFs of ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18000C924
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C5E8 (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAUHINSTANCE__@@V?$allocator@PEAUHINSTANCE__@@@std@@@std@@IEAAX_K@Z @ 0x180008958 (-_Reserve@-$vector@PEAUHINSTANCE__@@V-$allocator@PEAUHINSTANCE__@@@std@@@std@@IEAAX_K@Z.c)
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
      result = std::vector<HINSTANCE__ *>::_Reserve(a1);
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
      result = std::vector<HINSTANCE__ *>::_Reserve(a1);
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
