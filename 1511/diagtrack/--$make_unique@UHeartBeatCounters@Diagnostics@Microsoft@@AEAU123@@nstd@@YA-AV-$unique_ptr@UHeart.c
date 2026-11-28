/*
 * XREFs of ??$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@nstd@@YA?AV?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@AEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18007E188
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D33C (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18007E1F0 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::HeartBeatCounters,Microsoft::Diagnostics::HeartBeatCounters &>(
        __int64 *a1,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a2)
{
  __int64 v4; // rdi
  Microsoft::Diagnostics::HeartBeatCounters *v5; // rax

  v4 = 0LL;
  v5 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x90uLL);
  if ( v5 )
    v4 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(v5, a2);
  *a1 = v4;
  return a1;
}
