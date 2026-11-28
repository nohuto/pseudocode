/*
 * XREFs of ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x180048BB8
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002F6B0 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x180048A64 (-_Reallocate@-$vector@PEAXV-$allocator@PEAX@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<void *>::reserve(_QWORD *a1)
{
  unsigned __int64 result; // rax

  result = (__int64)(a1[2] - *a1) >> 3;
  if ( result < 0xB )
    return (unsigned __int64)std::vector<void *>::_Reallocate((__int64)a1, 0xBuLL);
  return result;
}
