/*
 * XREFs of ?CheckEndpointsValid@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@std@@@Z @ 0x180054BA0
 * Callers:
 *     ?CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z @ 0x180054BCC (-CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z.c)
 *     ?SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180054F88 (-SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::CheckEndpointsValid(__int64 a1, __int64 a2)
{
  _QWORD *i; // rcx

  for ( i = (_QWORD *)(a2 + 48); i != (_QWORD *)(a2 + 240); i += 8 )
  {
    if ( !*(i - 4) || !*i )
      return 0;
  }
  return 1;
}
