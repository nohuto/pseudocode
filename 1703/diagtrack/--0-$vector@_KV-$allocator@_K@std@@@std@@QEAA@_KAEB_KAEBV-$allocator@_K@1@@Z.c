/*
 * XREFs of ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x180067208
 * Callers:
 *     ??$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18006618C (--$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA-.c)
 *     ??$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180162898 (--$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microso.c)
 * Callees:
 *     ?_Buy@?$vector@_KV?$allocator@_K@std@@@std@@AEAA_N_K@Z @ 0x180067188 (-_Buy@-$vector@_KV-$allocator@_K@std@@@std@@AEAA_N_K@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEA_K_KV?$allocator@_K@std@@@std@@YAPEA_KPEA_K_KAEB_KAEAU?$_Wrap_alloc@V?$allocator@_K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180069DD8 (--$_Uninit_alloc_fill_n1@PEA_K_KV-$allocator@_K@std@@@std@@YAPEA_KPEA_K_KAEB_KAEAU-$_Wrap_alloc@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<unsigned __int64>::vector<unsigned __int64>(_QWORD *a1, unsigned __int64 a2, _BOOL8 a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( std::vector<unsigned __int64>::_Buy(a1, a2, a3) )
    a1[1] = std::_Uninit_alloc_fill_n1<unsigned __int64 *,unsigned __int64,std::allocator<unsigned __int64>>(
              *a1,
              a2,
              a3);
  return a1;
}
