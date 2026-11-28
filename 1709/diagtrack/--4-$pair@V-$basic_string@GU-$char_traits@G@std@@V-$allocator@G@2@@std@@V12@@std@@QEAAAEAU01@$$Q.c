/*
 * XREFs of ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800548B8
 * Callers:
 *     ?AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefinition@23@@Z @ 0x1800548E8 (-AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefi.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_OWORD *__fastcall std::pair<std::wstring,std::wstring>::operator=(_OWORD *a1, __int64 a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 2, a2 + 32);
  return a1;
}
