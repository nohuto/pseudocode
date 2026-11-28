/*
 * XREFs of ?IsBinaryPresent@RunExeHelperDef@Diagnostics@Microsoft@@KA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AAF74
 * Callers:
 *     ?Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801A4210 (-Parse@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool Microsoft::Diagnostics::RunExeHelperDef::IsBinaryPresent()
{
  const WCHAR *v0; // rcx
  bool v1; // bl
  LPCWSTR pszPath[4]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)pszPath);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 0LL);
  v0 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v0 = pszPath[0];
  v1 = PathFileExistsW(v0);
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  return v1;
}
