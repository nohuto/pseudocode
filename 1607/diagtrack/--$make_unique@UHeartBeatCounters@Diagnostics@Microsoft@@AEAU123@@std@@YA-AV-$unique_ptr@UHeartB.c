/*
 * XREFs of ??$make_unique@UHeartBeatCounters@Diagnostics@Microsoft@@AEAU123@@std@@YA?AV?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@0@AEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18004E200
 * Callers:
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180013188 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::HeartBeatCounters,Microsoft::Diagnostics::HeartBeatCounters &>(
        _QWORD *a1,
        _OWORD *a2)
{
  char *v4; // rax
  _OWORD *v5; // rbx
  _QWORD *v6; // rcx
  _WORD *v7; // rax

  v4 = (char *)operator new(0x90uLL);
  v5 = v4;
  v6 = v4 + 112;
  *((_QWORD *)v4 + 17) = 7LL;
  *((_QWORD *)v4 + 16) = 0LL;
  if ( *((_QWORD *)v4 + 17) >= 8uLL )
    v7 = (_WORD *)*v6;
  else
    v7 = v4 + 112;
  *v7 = 0;
  *v5 = *a2;
  v5[1] = a2[1];
  v5[2] = a2[2];
  v5[3] = a2[3];
  v5[4] = a2[4];
  v5[5] = a2[5];
  v5[6] = a2[6];
  std::wstring::operator=((__int64)v6, (__int64)(a2 + 7));
  *a1 = v5;
  return a1;
}
