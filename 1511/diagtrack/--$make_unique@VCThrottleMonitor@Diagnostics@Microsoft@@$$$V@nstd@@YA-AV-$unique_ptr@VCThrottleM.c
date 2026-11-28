/*
 * XREFs of ??$make_unique@VCThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800849B8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084A10 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CThrottleMonitor,>(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax

  v2 = 0LL;
  v3 = operator new(0x1500uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor(v3);
  *a1 = v2;
  return a1;
}
