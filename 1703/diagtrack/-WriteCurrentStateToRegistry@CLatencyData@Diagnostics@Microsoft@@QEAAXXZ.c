/*
 * XREFs of ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D8E68
 * Callers:
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006EDEC (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3FB4 (--_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800026BC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z @ 0x180017C44 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x1800D8DF8 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CLatencyData *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int cData; // [rsp+28h] [rbp-59h]
  HKEY hKey[2]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v7[48]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v8[48]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v9[32]; // [rsp+A8h] [rbp+27h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
              HKEY_LOCAL_MACHINE,
              (WCHAR *)L"%DiagtrackRegistryRoot%",
              hKey,
              0LL,
              cData,
              0) >= 0 )
  {
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"LatencyDataLastUploadTime", *((_QWORD *)this + 12));
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"TriggerCount", *((_QWORD *)this + 13));
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], L"HttpRequestCount", *((_QWORD *)this + 14));
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v8);
    Microsoft::Diagnostics::CWideStringStream::operator<<(
      (Microsoft::Diagnostics::CWideStringStream *)v8,
      *((double *)this + 15));
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v7);
    Microsoft::Diagnostics::CWideStringStream::operator<<(
      (Microsoft::Diagnostics::CWideStringStream *)v7,
      *((double *)this + 16));
    Microsoft::Diagnostics::Utils::Registry::SetString((__int64)hKey[0], (__int64)L"TriggerLatency", (__int64)v8);
    Microsoft::Diagnostics::Utils::Registry::SetString((__int64)hKey[0], (__int64)L"HttpRequestLatency", (__int64)v7);
    std::wstring::_Tidy_deallocate_only((__int64)v7);
    std::wstring::_Tidy_deallocate_only((__int64)v8);
  }
  else if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    TlgWrite(v2, &unk_1801C8943, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
}
