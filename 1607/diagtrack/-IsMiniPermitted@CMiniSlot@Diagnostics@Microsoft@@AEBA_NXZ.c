/*
 * XREFs of ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180047D34
 * Callers:
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180047D90 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F7170 (-DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F85B4 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CMiniSlot::IsMiniPermitted(Microsoft::Diagnostics::CMiniSlot *this)
{
  const WCHAR *v3; // rcx
  bool v4; // bl
  LPCWSTR pszPath[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( (dword_1801CF070 & 0x80u) == 0 )
    return 0;
  std::wstring::wstring((char *)pszPath, (char *)L"%windir%\\System32\\telsvc.exe");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)pszPath);
  v3 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v3 = pszPath[0];
  v4 = 0;
  if ( !PathFileExistsW(v3) )
    v4 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 472) != 0;
  std::wstring::_Tidy(pszPath, 1, 0LL);
  return v4;
}
