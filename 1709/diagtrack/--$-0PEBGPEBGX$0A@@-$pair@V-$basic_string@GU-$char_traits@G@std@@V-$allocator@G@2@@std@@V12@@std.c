/*
 * XREFs of ??$?0PEBGPEBGX$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU?$pair@PEBGPEBG@1@@Z @ 0x18004D168
 * Callers:
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E984 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefinition@23@@Z @ 0x1800548E8 (-AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefi.c)
 *     ?SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180054F88 (-SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(char *a1, _WORD **a2)
{
  std::wstring::wstring(a1, *a2);
  std::wstring::wstring(a1 + 32, a2[1]);
  return a1;
}
