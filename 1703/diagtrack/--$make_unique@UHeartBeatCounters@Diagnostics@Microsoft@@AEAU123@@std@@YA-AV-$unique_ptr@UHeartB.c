/*
 * XREFs of ??$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@std@@YA?AV?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@0@AEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x180003184
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800031C0 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::HeartBeatCounters,Microsoft::Diagnostics::HeartBeatCounters &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a2)
{
  Microsoft::Diagnostics::HeartBeatCounters *v4; // rax

  v4 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0xC0uLL);
  *a1 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(v4, a2);
  return a1;
}
