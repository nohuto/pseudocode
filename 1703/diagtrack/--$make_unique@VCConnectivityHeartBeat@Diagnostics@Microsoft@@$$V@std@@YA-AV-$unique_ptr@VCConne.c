/*
 * XREFs of ??$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180077ABC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017938 (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

Microsoft::Diagnostics::CConnectivityHeartBeat **__fastcall std::make_unique<Microsoft::Diagnostics::CConnectivityHeartBeat,>(
        Microsoft::Diagnostics::CConnectivityHeartBeat **a1)
{
  Microsoft::Diagnostics::CConnectivityHeartBeat *v2; // rax

  v2 = (Microsoft::Diagnostics::CConnectivityHeartBeat *)operator new(0x80uLL);
  *a1 = Microsoft::Diagnostics::CConnectivityHeartBeat::CConnectivityHeartBeat(v2);
  return a1;
}
