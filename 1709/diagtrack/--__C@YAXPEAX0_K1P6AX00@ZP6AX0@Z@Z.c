/*
 * XREFs of ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x180007890
 * Callers:
 *     ??$?0AEAY04$$CBGV?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@std@@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@QEAA@AEAY04$$CBG$$QEAV?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@1@@Z @ 0x180008354 (--$-0AEAY04$$CBGV-$array@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 *     ??0?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@QEAA@AEBU01@@Z @ 0x18000887C (--0-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@U-$pair@V-$.c)
 *     ??$?0AEAY02$$CBGV?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@std@@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@QEAA@AEAY02$$CBG$$QEAV?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@1@@Z @ 0x18004D10C (--$-0AEAY02$$CBGV-$array@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 *     ??0?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@std@@QEAA@$$QEAV01@@Z @ 0x18004E814 (--0-$array@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@$02@s.c)
 *     ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@1@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@1@@Z @ 0x180054734 (--$-0AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@U-$pair@V-$basic_.c)
 *     ?AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefinition@23@@Z @ 0x1800548E8 (-AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefi.c)
 *     ?SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180054F88 (-SetVortexRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180128EB4 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180005B60 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `eh vector copy constructor iterator'(char *a1, char *a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  for ( i = 0LL; i != a4; ++i )
  {
    _guard_dispatch_icall_fptr();
    a1 += a3;
    a2 += a3;
  }
}
