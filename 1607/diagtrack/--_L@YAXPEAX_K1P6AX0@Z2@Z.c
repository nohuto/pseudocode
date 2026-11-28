/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800522EC
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x18000DEF8 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020B70 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z @ 0x18003D27C (--0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z.c)
 *     _lambda_7181411d076547a7228259863e5a7180_::operator() @ 0x180113C70 (_lambda_7181411d076547a7228259863e5a7180_--operator().c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180050878 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    _guard_dispatch_icall_fptr();
    a1 += a2;
  }
}
