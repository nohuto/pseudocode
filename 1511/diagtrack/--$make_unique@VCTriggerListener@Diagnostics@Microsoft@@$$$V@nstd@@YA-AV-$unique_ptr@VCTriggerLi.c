/*
 * XREFs of ??$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VCTriggerListener@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006C4A4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C4FC (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CTriggerListener,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CTriggerListener *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CTriggerListener *)operator new(0x1A8uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CTriggerListener::CTriggerListener(v3);
  *a1 = v2;
  return a1;
}
