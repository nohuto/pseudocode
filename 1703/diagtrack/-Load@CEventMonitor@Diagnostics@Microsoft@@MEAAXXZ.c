/*
 * XREFs of ?Load@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800328E0
 * Callers:
 *     ?Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180005930 (-Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032340 (--0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?GetRegKeyName@CEventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003283C (-GetRegKeyName@CEventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180035CC0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CEventMonitor::Load(Microsoft::Diagnostics::CEventMonitor *this)
{
  const WCHAR *v2; // rdx
  int Key; // eax
  int v4; // [rsp+20h] [rbp-50h]
  int v5; // [rsp+20h] [rbp-50h]
  HKEY hKey[2]; // [rsp+30h] [rbp-40h] BYREF
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::CEventMonitor::GetRegKeyName((__int64)this, pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, v4, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\eventmonitor.cpp",
      (const char *)(unsigned int)Key,
      v5);
    JUMPOUT(0x1800A9AC6LL);
  }
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"MonitorSn", (unsigned int *)this + 16);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"EventSn", (unsigned int *)this + 17);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"FirstEventSn", (unsigned int *)this + 18);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], L"ConsumerEventCount", *((unsigned int **)this + 5));
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    L"TriggerEventCount",
    (unsigned int *)(*((_QWORD *)this + 5) + 4LL));
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    L"EventStoreEventCount",
    (unsigned int *)(*((_QWORD *)this + 5) + 8LL));
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    L"UploadedEventCount",
    (unsigned int *)(*((_QWORD *)this + 5) + 12LL));
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate_only(pwsz);
}
