/*
 * XREFs of ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180174E70
 * Callers:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180174530 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180174860 (--1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800313FC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800CA4BC (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801748C0 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Save(Microsoft::Diagnostics::EventMonitor *this)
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
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)pwsz);
  hKey[0] = 0LL;
  v2 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v2 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v2, hKey, 0LL, cData, 0) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], (const WCHAR *)L"MonitorSn", *((_DWORD *)this + 16));
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], (const WCHAR *)L"EventSn", *((_DWORD *)this + 17));
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], (const WCHAR *)L"FirstEventSn", *((_DWORD *)this + 18));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"ConsumerEventCount",
      **((_DWORD **)this + 5));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"TriggerEventCount",
      *(_DWORD *)(*((_QWORD *)this + 5) + 4LL));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"EventStoreEventCount",
      *(_DWORD *)(*((_QWORD *)this + 5) + 8LL));
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      hKey[0],
      (const WCHAR *)L"UploadedEventCount",
      *(_DWORD *)(*((_QWORD *)this + 5) + 12LL));
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v3, &unk_1801EBE09, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
}
