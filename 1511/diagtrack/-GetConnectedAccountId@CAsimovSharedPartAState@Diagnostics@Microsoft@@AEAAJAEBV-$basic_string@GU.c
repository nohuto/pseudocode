/*
 * XREFs of ?GetConnectedAccountId@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800878BC
 * Callers:
 *     ?GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0@Z @ 0x18003892C (-GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x180034164 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180034164.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetConnectedAccountId(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v4; // rax
  void *v6[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a2 + 16) )
    return 2147500037LL;
  v4 = (void **)std::operator+<unsigned short>((__int64)v6, (__int64)L"m:", a2);
  std::wstring::operator=(a3, v4);
  std::wstring::_Tidy(v6, 1, 0LL);
  return 0LL;
}
