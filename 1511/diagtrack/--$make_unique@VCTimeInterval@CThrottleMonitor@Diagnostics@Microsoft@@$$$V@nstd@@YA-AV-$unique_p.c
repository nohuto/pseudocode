/*
 * XREFs of ??$make_unique@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800C2CC0
 * Callers:
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x1800C3020 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@ULessGu.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall nstd::make_unique<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval,>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x20uLL);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  *a1 = v2;
  return a1;
}
