/*
 * XREFs of ??$make_unique@VCMatchEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VCMatchEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180001B90
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001BE8 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CMatchEngine,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CMatchEngine *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CMatchEngine *)operator new(0x30uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CMatchEngine::CMatchEngine(v3);
  *a1 = v2;
  return a1;
}
