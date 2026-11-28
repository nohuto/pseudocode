/*
 * XREFs of ?GetRealtimeSessionName@CHeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180004994
 * Callers:
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000394C (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsDefaultHeartBeat@CHeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180003788 (-IsDefaultHeartBeat@CHeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180036BC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180036BC0.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall Microsoft::Diagnostics::CHeartBeat::GetRealtimeSessionName(
        Microsoft::Diagnostics::CHeartBeat *a1,
        void *a2)
{
  void *v3; // rax
  void *v5; // rax
  _WORD v6[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v7; // [rsp+40h] [rbp-48h]
  __int64 v8; // [rsp+48h] [rbp-40h]
  _BYTE Src[32]; // [rsp+50h] [rbp-38h] BYREF

  v7 = 0LL;
  v8 = 7LL;
  v6[0] = 0;
  if ( !Microsoft::Diagnostics::CHeartBeat::IsDefaultHeartBeat(a1) )
  {
    v5 = (void *)std::operator+<unsigned short>(Src, (void *)L"-");
    std::wstring::operator=(v6, v5);
    std::wstring::_Tidy_deallocate_only(Src);
  }
  v3 = (void *)std::operator+<unsigned short>(Src, L"Diagtrack");
  std::operator+<unsigned short>(a2, v3, L"-Listener");
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v6);
  return a2;
}
