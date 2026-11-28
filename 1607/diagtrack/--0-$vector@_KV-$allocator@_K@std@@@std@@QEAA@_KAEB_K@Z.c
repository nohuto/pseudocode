/*
 * XREFs of ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_K@Z @ 0x18003D81C
 * Callers:
 *     ??$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CB90 (--$BuildBandwidthMonitor@VCBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@.c)
 *     ??$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CF00 (--$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagn.c)
 * Callees:
 *     ?_Construct_n@?$vector@_KV?$allocator@_K@std@@@std@@QEAAX_KPEB_K@Z @ 0x18003D78C (-_Construct_n@-$vector@_KV-$allocator@_K@std@@@std@@QEAAX_KPEB_K@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned __int64>::vector<unsigned __int64>(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<unsigned __int64>::_Construct_n(a1, a2, a3);
  return a1;
}
