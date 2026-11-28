/*
 * XREFs of ??$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FC6C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015298 (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CConnectivityHeartBeat **__fastcall std::make_unique<Microsoft::Diagnostics::CConnectivityHeartBeat,>(
        Microsoft::Diagnostics::CConnectivityHeartBeat **a1)
{
  Microsoft::Diagnostics::CConnectivityHeartBeat *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CConnectivityHeartBeat *)operator new(0x80uLL);
  *a1 = Microsoft::Diagnostics::CConnectivityHeartBeat::CConnectivityHeartBeat(v3);
  return a1;
}
