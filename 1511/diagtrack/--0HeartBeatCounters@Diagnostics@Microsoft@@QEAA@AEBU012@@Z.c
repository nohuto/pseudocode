/*
 * XREFs of ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18007E1F0
 * Callers:
 *     ??$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@nstd@@YA?AV?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@AEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18007E188 (--$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@nstd@@YA-AV-$unique_ptr@UHeart.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::HeartBeatCounters *__fastcall Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a2)
{
  char *v3; // rcx

  v3 = (char *)this + 112;
  *((_QWORD *)v3 + 3) = 7LL;
  *((_QWORD *)v3 + 2) = 0LL;
  *(_WORD *)v3 = 0;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  std::wstring::operator=((__int64)v3, (__int64)a2 + 112);
  return this;
}
