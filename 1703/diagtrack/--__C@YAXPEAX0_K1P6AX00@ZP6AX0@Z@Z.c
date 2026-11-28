/*
 * XREFs of ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18007A440
 * Callers:
 *     ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@1@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@1@@Z @ 0x18006BF08 (--$-0AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$array@V-$array@UMsaUser.c)
 *     ??0?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@QEAA@$$QEAV01@@Z @ 0x180076990 (--0-$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180078900 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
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
