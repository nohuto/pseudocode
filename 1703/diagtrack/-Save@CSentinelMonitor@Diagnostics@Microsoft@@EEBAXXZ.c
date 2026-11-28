/*
 * XREFs of ?Save@CSentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180005840
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180005620 (-_Destroy@-$_Ref_count_obj@VCSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetRegKeyName@CEventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003283C (-GetRegKeyName@CEventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180032A20 (-Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800343A4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSentinelMonitor::Save(Microsoft::Diagnostics::CSentinelMonitor *this)
{
  const WCHAR *v2; // rdx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  int cData; // [rsp+28h] [rbp-19h]
  HKEY hKey[2]; // [rsp+38h] [rbp-9h] BYREF
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v9[32]; // [rsp+68h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::CEventMonitor::Save(this);
  Microsoft::Diagnostics::CEventMonitor::GetRegKeyName(this, pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, cData, 0) < 0 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v3, &unk_1801CD47F, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  else
  {
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"SentinelSn", *((_DWORD *)this + 21));
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"FirstSentinelSn", *((_DWORD *)this + 22));
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], L"FireCount", *((_DWORD *)this + 24));
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate_only(pwsz);
}
