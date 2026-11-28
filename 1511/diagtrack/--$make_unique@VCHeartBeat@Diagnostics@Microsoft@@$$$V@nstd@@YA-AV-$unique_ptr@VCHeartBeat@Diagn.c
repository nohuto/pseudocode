/*
 * XREFs of ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087710
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015C68 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CHeartBeat **__fastcall nstd::make_unique<Microsoft::Diagnostics::CHeartBeat,>(
        Microsoft::Diagnostics::CHeartBeat **a1)
{
  Microsoft::Diagnostics::CHeartBeat *v2; // rbx
  Microsoft::Diagnostics::CHeartBeat *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CHeartBeat *)operator new(0xC0uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CHeartBeat::CHeartBeat(v3);
  *a1 = v2;
  return a1;
}
