/*
 * XREFs of ?SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x18003277C
 * Callers:
 *     ?LogSentinel@CSentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000567C (-LogSentinel@CSentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncrementCounter@CEventMonitor@Diagnostics@Microsoft@@QEAAXW4EventMonitorCounter@@K@Z @ 0x1800322D0 (-IncrementCounter@CEventMonitor@Diagnostics@Microsoft@@QEAAXW4EventMonitorCounter@@K@Z.c)
 *     ?GetSerialNumbers@CEventMonitorManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK1@Z @ 0x180037F28 (-GetSerialNumbers@CEventMonitorManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetRegKeyName@CEventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003283C (-GetRegKeyName@CEventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800343A4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CEventMonitor::SaveValue(
        Microsoft::Diagnostics::CEventMonitor *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  const WCHAR *v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  UINT32 cData; // [rsp+20h] [rbp-78h]
  HKEY hKey[2]; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR pwsz[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-38h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Microsoft::Diagnostics::CEventMonitor::GetRegKeyName(this, pwsz);
  hKey[0] = 0LL;
  v5 = (const WCHAR *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v5 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v5, hKey, 0LL, cData, 0) < 0 )
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v6, &unk_1801CD560, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], a2, a3);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  std::wstring::_Tidy_deallocate_only(pwsz);
}
