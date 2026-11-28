/*
 * XREFs of ?_Buy@?$vector@_KV?$allocator@_K@std@@@std@@AEAA_N_K@Z @ 0x180067188
 * Callers:
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x1800666CC (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x180067208 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char __fastcall std::vector<unsigned __int64>::_Buy(_QWORD *a1, unsigned __int64 a2, bool a3)
{
  char result; // al
  void *v6; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::_Allocate(a2, 8uLL, a3);
    *a1 = v6;
    a1[1] = v6;
    result = 1;
    a1[2] = *a1 + 8 * a2;
  }
  return result;
}
