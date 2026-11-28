/*
 * XREFs of ?_Reallocate@?$vector@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x180088AC8
 * Callers:
 *     ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180086C38 (-GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@PEAVITr.c)
 *     ?_Reserve@?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180088B90 (-_Reserve@-$vector@PEAVITrigger@Diagnostics@Microsoft@@V-$allocator@PEAVITrigger@Diagnostics@Mic.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

char *__fastcall std::vector<unsigned __int64>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // rdi
  char *result; // rax
  char *v8; // [rsp+50h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 8uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    memmove(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 8uLL);
    throw;
  }
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
  *(_QWORD *)(a1 + 16) = &v5[8 * a2];
  result = &v5[8 * v6];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v5;
  return result;
}
