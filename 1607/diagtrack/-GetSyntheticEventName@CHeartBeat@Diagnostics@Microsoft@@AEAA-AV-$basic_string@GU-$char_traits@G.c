/*
 * XREFs of ?GetSyntheticEventName@CHeartBeat@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001307C
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x180012758 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x18001C440 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::GetSyntheticEventName(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  void *v8; // rax
  __int64 v9; // rdx
  _WORD v10[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+48h] [rbp-40h]
  _BYTE v13[32]; // [rsp+50h] [rbp-38h] BYREF

  v3 = a1;
  v12 = 7LL;
  v11 = 0LL;
  v10[0] = 0;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( (unsigned int)_o__wcsicmp(a1) )
  {
    v8 = (void *)std::operator+<unsigned short>(v13, L"_", v3);
    std::wstring::operator=(v10, v8);
    LOBYTE(v9) = 1;
    std::wstring::_Tidy(v13, v9, 0LL);
  }
  v4 = std::operator+<unsigned short>(v13, L"HeartBeat", v10);
  std::operator+<unsigned short>(a2, v4, L"_5");
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v13, v5, 0LL);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v10, v6, 0LL);
  return a2;
}
