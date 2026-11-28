/*
 * XREFs of ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x1800089CC
 * Callers:
 *     ?_Reserve@?$vector@PEAUHINSTANCE__@@V?$allocator@PEAUHINSTANCE__@@@std@@@std@@IEAAX_K@Z @ 0x180008958 (-_Reserve@-$vector@PEAUHINSTANCE__@@V-$allocator@PEAUHINSTANCE__@@@std@@@std@@IEAAX_K@Z.c)
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x18000C978 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 *     ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180064AA4 (-GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@PEAVITr.c)
 *     ?_Reserve@?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D26C8 (-_Reserve@-$vector@PEAVITrigger@Diagnostics@Microsoft@@V-$allocator@PEAVITrigger@Diagnostics@Mic.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<void *>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(8 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[8 * a2];
  result = &v4[8 * v5];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
