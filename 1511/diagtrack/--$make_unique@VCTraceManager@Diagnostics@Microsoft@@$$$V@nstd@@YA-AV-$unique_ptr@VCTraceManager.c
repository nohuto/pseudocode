/*
 * XREFs of ??$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTraceManager@Diagnostics@Microsoft@@U?$default_delete@VCTraceManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006C358
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C3B0 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CTraceManager,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CTraceManager *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CTraceManager *)operator new(0xE0uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CTraceManager::CTraceManager(v3);
  *a1 = v2;
  return a1;
}
