/*
 * XREFs of ??$BuildBandwidthMonitor@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18003CF00
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x18003CD1C (-GetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ??$make_unique@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK@std@@YA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18003D184 (--$make_unique@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_K@Z @ 0x18003D81C (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::BuildBandwidthMonitor<Microsoft::Diagnostics::CSevilleBandwidthMonitor>(
        __int64 a1,
        unsigned __int16 *a2,
        _QWORD *a3)
{
  HKEY v6; // rcx
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
  const WCHAR *v9; // rdx
  unsigned int v11; // [rsp+48h] [rbp-31h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-21h] BYREF
  int v14; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp-11h] BYREF
  int v16; // [rsp+70h] [rbp-9h]
  unsigned __int8 *v17; // [rsp+78h] [rbp-1h] BYREF
  __int64 v18; // [rsp+80h] [rbp+7h]
  __int64 v19; // [rsp+90h] [rbp+17h]
  unsigned __int16 *v20; // [rsp+98h] [rbp+1Fh]
  _QWORD *v21; // [rsp+A0h] [rbp+27h]

  v19 = -2LL;
  v20 = a2;
  v21 = a3;
  v16 = 0;
  v14 = 5242880;
  SystemTimeAsFileTime = 0LL;
  std::vector<unsigned __int64>::vector<unsigned __int64>(&v17, 1LL, &SystemTimeAsFileTime);
  v13 = (v18 - (_DWORD)v17) & 0xFFFFFFF8;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v7 = a2;
  else
    v7 = *(const unsigned __int16 **)a2;
  Microsoft::Diagnostics::Utils::GetRegistryKeyBinary(v6, v7, (const WCHAR *)L"Data", v17, &v13);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v15 = (unsigned __int64)SystemTimeAsFileTime;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v8 = a2;
  else
    v8 = *(const unsigned __int16 **)a2;
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    *(HKEY *)&SystemTimeAsFileTime,
    v8,
    (const WCHAR *)L"StartOfDayTime",
    &v15);
  v11 = 0;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v9 = (const WCHAR *)a2;
  else
    v9 = *(const WCHAR **)a2;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    HKEY_LOCAL_MACHINE,
    v9,
    (const WCHAR *)L"LastCostDeferredUploadIndex",
    &v11);
  std::make_unique<Microsoft::Diagnostics::CSevilleBandwidthMonitor,std::wstring,std::wstring,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &>(
    a1,
    (_DWORD)a2,
    (_DWORD)a3,
    (unsigned int)&v14,
    (__int64)&v17,
    (__int64)&v15,
    (__int64)&v11);
  std::vector<unsigned __int64>::_Tidy(&v17);
  std::wstring::_Tidy(a2, 1, 0LL);
  std::wstring::_Tidy(a3, 1, 0LL);
  return a1;
}
