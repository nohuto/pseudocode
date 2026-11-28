/*
 * XREFs of ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180002BAC
 * Callers:
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_KAEBE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180001E14 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KAEBE_NAEBV-$basic_string@GU.c)
 *     ??$?0AEBU_GUID@@HE_NAEBQEBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x18000282C (--$-0AEBU_GUID@@HE_NAEBQEBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AE.c)
 *     ??$?0AEBU_GUID@@HE_NAEAY0BP@$$CBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEAY0BP@$$CBG@Z @ 0x180002924 (--$-0AEBU_GUID@@HE_NAEAY0BP@$$CBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@Q.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CETWForwarder::CETWForwarder(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6)
{
  _WORD **v8; // rdi
  _WORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  _BYTE v15[32]; // [rsp+30h] [rbp-48h] BYREF

  *(_QWORD *)a1 = &Microsoft::Diagnostics::IForwarder::`vftable';
  *(_BYTE *)(a1 + 8) = 0;
  v8 = (_WORD **)(a1 + 16);
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v9 = *v8;
  else
    v9 = (_WORD *)(a1 + 16);
  *v9 = 0;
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
  std::wstring::assign(v8, L"etw_");
  LOBYTE(v10) = 1;
  v11 = Microsoft::Diagnostics::Utils::StringFromGUID(v15, a2, v10);
  std::wstring::append(v8, v11, 0LL, -1LL, -2LL, a1);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v15, v12, 0LL);
  return a1;
}
