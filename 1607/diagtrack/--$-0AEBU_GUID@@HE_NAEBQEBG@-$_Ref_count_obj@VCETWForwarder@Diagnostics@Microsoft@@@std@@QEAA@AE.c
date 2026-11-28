/*
 * XREFs of ??$?0AEBU_GUID@@HE_NAEBQEBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x18000282C
 * Callers:
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x180002744 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180002BAC (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4,
        char *a5,
        _QWORD *a6)
{
  _QWORD *v10; // rdx
  char v11; // di
  int v12; // esi
  int v13; // r9d
  _BYTE v15[32]; // [rsp+50h] [rbp-58h] BYREF

  v10 = a6;
  v11 = 0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::`vftable';
  v12 = a1 + 16;
  if ( a1 != -16 )
  {
    std::wstring::wstring(v15, *a6);
    v11 = 1;
    LOBYTE(v13) = *a4;
    Microsoft::Diagnostics::CETWForwarder::CETWForwarder(v12, a2, *a3, v13, *a5, (__int64)v15);
  }
  if ( (v11 & 1) != 0 )
  {
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(v15, v10, 0LL);
  }
  return a1;
}
