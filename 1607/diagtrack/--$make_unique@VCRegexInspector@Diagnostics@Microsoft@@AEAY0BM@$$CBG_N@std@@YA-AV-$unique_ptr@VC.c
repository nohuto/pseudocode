/*
 * XREFs of ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CBG_N@std@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0BM@$$CBG$$QEA_N@Z @ 0x180117248
 * Callers:
 *     ?Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801193E0 (-Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180117F24 (--0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CRegexInspector,unsigned short const (&)[28],bool>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v5; // r8
  void *v7; // [rsp+30h] [rbp-38h]
  _QWORD v8[4]; // [rsp+38h] [rbp-30h] BYREF

  v7 = operator new(0x30uLL);
  std::wstring::wstring((char *)v8, (char *)L"^[\"]?%temp%[\"]?[\\\\/].+[\"]?$");
  LOBYTE(v5) = *a3;
  *a1 = Microsoft::Diagnostics::CRegexInspector::CRegexInspector(v7, v8, v5);
  std::wstring::_Tidy(v8, 1, 0LL);
  return a1;
}
