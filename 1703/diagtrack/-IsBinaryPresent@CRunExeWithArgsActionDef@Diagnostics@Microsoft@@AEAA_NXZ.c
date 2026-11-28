/*
 * XREFs of ?IsBinaryPresent@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801930C4
 * Callers:
 *     ?Parse@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180193250 (-Parse@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CRunExeWithArgsActionDef::IsBinaryPresent(const void **this)
{
  const WCHAR *v1; // rcx
  bool v2; // bl
  LPCWSTR pszPath[4]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring((const void **)pszPath, this + 9);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)pszPath);
  v1 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v1 = pszPath[0];
  v2 = PathFileExistsW(v1);
  std::wstring::_Tidy_deallocate_only((__int64)pszPath);
  return v2;
}
