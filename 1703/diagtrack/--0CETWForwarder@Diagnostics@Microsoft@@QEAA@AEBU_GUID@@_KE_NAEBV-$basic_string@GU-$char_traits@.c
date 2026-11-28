/*
 * XREFs of ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015078
 * Callers:
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_KAEBE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180014C2C (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV-$basic_string@GU.c)
 *     ??$?0AEBU_GUID@@HE_NAEBQEBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x180014CEC (--$-0AEBU_GUID@@HE_NAEBQEBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AE.c)
 *     ??$?0AEBU_GUID@@AEB_KE_NAEAY0CB@$$CBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEB_K$$QEAE$$QEA_NAEAY0CB@$$CBG@Z @ 0x180014E38 (--$-0AEBU_GUID@@AEB_KE_NAEAY0CB@$$CBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@st.c)
 *     ??$?0AEBU_GUID@@HE_NAEAY0BP@$$CBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEAY0BP@$$CBG@Z @ 0x180014F20 (--$-0AEBU_GUID@@HE_NAEAY0BP@$$CBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@Q.c)
 * Callees:
 *     ?GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180038C08 (-GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::CETWForwarder(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6)
{
  void *ForwarderIdForProvider; // rax
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF

  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_WORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_WORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWForwarder::`vftable';
  *(_OWORD *)(a1 + 64) = *a2;
  *(_QWORD *)(a1 + 80) = a3;
  *(_QWORD *)(a1 + 88) = a3;
  *(_BYTE *)(a1 + 96) = a4;
  std::wstring::wstring(a1 + 104, a6);
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_WORD *)(a1 + 160) = 1;
  *(_BYTE *)(a1 + 48) = a5;
  ForwarderIdForProvider = (void *)Microsoft::Diagnostics::CETWForwarder::GetForwarderIdForProvider(v10, a2);
  std::wstring::operator=((void *)(a1 + 16), ForwarderIdForProvider);
  std::wstring::_Tidy_deallocate_only(v10);
  return a1;
}
