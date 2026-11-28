/*
 * XREFs of ??$make_unique@VCLikeInspector@Diagnostics@Microsoft@@AEAY04$$CBG_N@std@@YA?AV?$unique_ptr@VCLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VCLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY04$$CBG$$QEA_N@Z @ 0x180191304
 * Callers:
 *     ?Parse@CGetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180176970 (-Parse@CGetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x180193854 (-PopulatePermissions@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CLikeInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180175EAC (--0CLikeInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CLikeInspector,unsigned short const (&)[5],bool>(
        __int64 *a1,
        _WORD *a2,
        char *a3)
{
  void *v7; // [rsp+30h] [rbp-48h]
  const void *Src[4]; // [rsp+38h] [rbp-40h] BYREF

  v7 = operator new(0x30uLL);
  std::wstring::wstring(Src, a2);
  *a1 = Microsoft::Diagnostics::CLikeInspector::CLikeInspector((__int64)v7, Src, *a3);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return a1;
}
