/*
 * XREFs of ??$?0AEBU_GUID@@_JE@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEA_J$$QEAE@Z @ 0x18006A96C
 * Callers:
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JE@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEA_J$$QEAE@Z @ 0x18006A8D8 (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@_JE@std@@YA-AV-$shared_ptr@VCETW.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003881C (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        char *a4)
{
  char v8; // di
  __int64 v9; // rsi
  void *Src[4]; // [rsp+50h] [rbp-58h] BYREF

  v8 = 0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::`vftable';
  v9 = a1 + 16;
  if ( a1 != -16 )
  {
    std::wstring::wstring(Src, &word_180111618);
    v8 = 1;
    Microsoft::Diagnostics::CETWForwarder::CETWForwarder(v9, a2, *a3, *a4, 0, Src);
  }
  if ( (v8 & 1) != 0 )
    std::wstring::_Tidy(Src, 1, 0LL);
  return a1;
}
