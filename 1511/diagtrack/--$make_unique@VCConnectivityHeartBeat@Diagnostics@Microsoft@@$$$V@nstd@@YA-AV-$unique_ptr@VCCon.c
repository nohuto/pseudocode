/*
 * XREFs of ??$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800876B8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180016D2C (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CConnectivityHeartBeat **__fastcall nstd::make_unique<Microsoft::Diagnostics::CConnectivityHeartBeat,>(
        Microsoft::Diagnostics::CConnectivityHeartBeat **a1)
{
  Microsoft::Diagnostics::CConnectivityHeartBeat *v2; // rbx
  Microsoft::Diagnostics::CConnectivityHeartBeat *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CConnectivityHeartBeat *)operator new(0x58uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CConnectivityHeartBeat::CConnectivityHeartBeat(v3);
  *a1 = v2;
  return a1;
}
