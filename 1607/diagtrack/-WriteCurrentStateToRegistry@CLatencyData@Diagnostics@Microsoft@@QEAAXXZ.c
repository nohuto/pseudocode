/*
 * XREFs of ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008CB48
 * Callers:
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180014D98 (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094670 (--_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$ch.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x18008CAD0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CLatencyData *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD v6[6]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v7[6]; // [rsp+58h] [rbp-40h] BYREF

  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    (HKEY)this,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"LatencyDataLastUploadTime",
    *((_QWORD *)this + 12));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    v2,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"TriggerCount",
    *((_QWORD *)this + 13));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    v3,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"HttpRequestCount",
    *((_QWORD *)this + 14));
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v7);
  Microsoft::Diagnostics::CWideStringStream::operator<<(
    (Microsoft::Diagnostics::CWideStringStream *)v7,
    *((double *)this + 15));
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v6);
  Microsoft::Diagnostics::CWideStringStream::operator<<(
    (Microsoft::Diagnostics::CWideStringStream *)v6,
    *((double *)this + 16));
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    v4,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"TriggerLatency",
    (unsigned __int64)v7);
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    v5,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"HttpRequestLatency",
    (unsigned __int64)v6);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
}
