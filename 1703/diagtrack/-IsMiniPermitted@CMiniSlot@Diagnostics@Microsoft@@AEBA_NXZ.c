/*
 * XREFs of ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18000E6C4
 * Callers:
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18000E730 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014DCF0 (-DoCaptureState@CMiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F234 (-StartSlotTraceImpl@CMiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CMiniSlot::IsMiniPermitted(Microsoft::Diagnostics::CMiniSlot *this)
{
  const WCHAR *v3; // rcx
  bool v4; // bl
  unsigned int v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  LPCWSTR pszPath[4]; // [rsp+30h] [rbp-38h] BYREF

  v6 = -2LL;
  if ( *(char *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v5, 0) >= 0 )
    return 0;
  std::wstring::wstring(pszPath, L"%windir%\\System32\\telsvc.exe");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(pszPath);
  v3 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v3 = pszPath[0];
  v4 = 0;
  if ( !PathFileExistsW(v3) )
    v4 = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 696) != 0;
  std::wstring::_Tidy_deallocate_only(pszPath);
  return v4;
}
