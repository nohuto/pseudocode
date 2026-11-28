/*
 * XREFs of ??$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18006618C
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x1801605D0 (-InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$make_unique@VCBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK@std@@YA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x1800662E4 (--$make_unique@VCBandwidthMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1800671EC (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x180067208 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800674B8 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CBandwidthMonitor::Build<Microsoft::Diagnostics::CBandwidthMonitor>(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  HKEY v8; // rcx
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  unsigned int v13; // [rsp+40h] [rbp-31h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-19h] BYREF
  int v17; // [rsp+60h] [rbp-11h]
  unsigned __int8 *v18; // [rsp+68h] [rbp-9h] BYREF
  __int64 v19; // [rsp+70h] [rbp-1h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  const unsigned __int16 *v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  int v23; // [rsp+E8h] [rbp+77h] BYREF

  v23 = a4;
  v20 = -2LL;
  v21 = a2;
  v22 = a3;
  v17 = 0;
  SystemTimeAsFileTime = 0LL;
  std::vector<unsigned __int64>::vector<unsigned __int64>(&v18, a5, &SystemTimeAsFileTime);
  v15 = (v19 - (_DWORD)v18) & 0xFFFFFFF8;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v9 = a2;
  else
    v9 = *(const unsigned __int16 **)a2;
  Microsoft::Diagnostics::Utils::Registry::GetBinary(v8, v9, L"Data", v18, &v15);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v16 = (unsigned __int64)SystemTimeAsFileTime;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v10 = a2;
  else
    v10 = *(const unsigned __int16 **)a2;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v10, (const WCHAR *)L"StartOfDayTime", &v16);
  v13 = 0;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v11 = a2;
  else
    v11 = *(const unsigned __int16 **)a2;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v11, (const WCHAR *)L"LastUploadIndex", &v13);
  std::make_unique<Microsoft::Diagnostics::CBandwidthMonitor,std::wstring,std::wstring,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &>(
    a1,
    (_DWORD)a2,
    a3,
    (unsigned int)&v23,
    (__int64)&v18,
    (__int64)&v16,
    (__int64)&v13);
  std::vector<unsigned __int64>::_Tidy(&v18);
  std::wstring::_Tidy_deallocate_only((__int64)a2);
  std::wstring::_Tidy_deallocate_only(a3);
  return a1;
}
