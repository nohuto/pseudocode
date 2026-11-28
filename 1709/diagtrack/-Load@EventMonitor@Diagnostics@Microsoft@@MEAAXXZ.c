/*
 * XREFs of ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1801749C0
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180173DF0 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801747C0 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18015C6A0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801748C0 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Load(Microsoft::Diagnostics::EventMonitor *this)
{
  const WCHAR *v2; // rdx
  int Key; // eax
  int v4; // [rsp+20h] [rbp-50h]
  HKEY hKey[2]; // [rsp+30h] [rbp-40h] BYREF
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, v4, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      129LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitor.cpp",
      (const char *)(unsigned int)Key);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], (const WCHAR *)L"MonitorSn", (unsigned int *)this + 16);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], (const WCHAR *)L"EventSn", (unsigned int *)this + 17);
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey[0], (const WCHAR *)L"FirstEventSn", (unsigned int *)this + 18);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"ConsumerEventCount",
    *((unsigned int **)this + 5));
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"TriggerEventCount",
    (unsigned int *)(*((_QWORD *)this + 5) + 4LL));
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"EventStoreEventCount",
    (unsigned int *)(*((_QWORD *)this + 5) + 8LL));
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    hKey[0],
    (const WCHAR *)L"UploadedEventCount",
    (unsigned int *)(*((_QWORD *)this + 5) + 12LL));
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
}
