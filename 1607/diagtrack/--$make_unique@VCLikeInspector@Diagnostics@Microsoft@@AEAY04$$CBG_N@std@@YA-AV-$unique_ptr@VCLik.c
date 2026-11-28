/*
 * XREFs of ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY04$$CBG_N@std@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY04$$CBG$$QEA_N@Z @ 0x18011715C
 * Callers:
 *     ?Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801193E0 (-Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x18013A408 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CLikeInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180117ED0 (--0CLikeInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CLikeInspector,unsigned short const (&)[5],bool>(
        _QWORD *a1,
        char *a2,
        _BYTE *a3)
{
  __int64 v6; // r8
  void *v8; // [rsp+30h] [rbp-48h]
  _QWORD v9[4]; // [rsp+38h] [rbp-40h] BYREF

  v8 = operator new(0x30uLL);
  std::wstring::wstring((char *)v9, a2);
  LOBYTE(v6) = *a3;
  *a1 = Microsoft::Diagnostics::CLikeInspector::CLikeInspector(v8, v9, v6);
  std::wstring::_Tidy(v9, 1, 0LL);
  return a1;
}
