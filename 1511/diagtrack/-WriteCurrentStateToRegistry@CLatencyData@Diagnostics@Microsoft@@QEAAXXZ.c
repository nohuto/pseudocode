/*
 * XREFs of ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800150C8
 * Callers:
 *     ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800034C0 (--_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006973C (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180014F68 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x180017B7C (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CLatencyData *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  _BYTE v6[48]; // [rsp+30h] [rbp-71h] BYREF
  _BYTE v7[48]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v8[48]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE v9[48]; // [rsp+C0h] [rbp+1Fh] BYREF

  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"LatencyDataLastUploadTime",
    *((_QWORD *)this + 6));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(L"%DiagtrackRegistryRoot%", L"TriggerCount", *((_QWORD *)this + 7));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"RealtimeUploadCount",
    *((_QWORD *)this + 8));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"NormalUploadCount",
    *((_QWORD *)this + 9));
  Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"HttpRequestCount",
    *((_QWORD *)this + 10));
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v9);
  Microsoft::Diagnostics::CWideStringStream::operator<<(
    (Microsoft::Diagnostics::CWideStringStream *)v9,
    *((double *)this + 11));
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v7);
  Microsoft::Diagnostics::CWideStringStream::operator<<(
    (Microsoft::Diagnostics::CWideStringStream *)v7,
    *((double *)this + 12));
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v6);
  Microsoft::Diagnostics::CWideStringStream::operator<<(
    (Microsoft::Diagnostics::CWideStringStream *)v6,
    *((double *)this + 13));
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v8);
  Microsoft::Diagnostics::CWideStringStream::operator<<(
    (Microsoft::Diagnostics::CWideStringStream *)v8,
    *((double *)this + 14));
  Microsoft::Diagnostics::Utils::SetRegistryKeyString((void *)L"%DiagtrackRegistryRoot%");
  Microsoft::Diagnostics::Utils::SetRegistryKeyString((void *)L"%DiagtrackRegistryRoot%");
  Microsoft::Diagnostics::Utils::SetRegistryKeyString((void *)L"%DiagtrackRegistryRoot%");
  Microsoft::Diagnostics::Utils::SetRegistryKeyString((void *)L"%DiagtrackRegistryRoot%");
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(v8, v2, 0LL);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(v6, v3, 0LL);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(v7, v4, 0LL);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v9, v5, 0LL);
}
