/*
 * XREFs of ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18004D1F0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F498 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x180140620 (-InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x1800350A0 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ??$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAKX@std@@YA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18004E3A0 (--$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x18004E900 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  HKEY v8; // rcx
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rdx
  unsigned int v13; // [rsp+40h] [rbp-31h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int8 *v17; // [rsp+60h] [rbp-11h] BYREF
  __int64 v18; // [rsp+68h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  const WCHAR *v20; // [rsp+80h] [rbp+Fh]
  __int64 v21; // [rsp+88h] [rbp+17h]
  int v22; // [rsp+E8h] [rbp+77h] BYREF

  v22 = a4;
  v19 = -2LL;
  v20 = a2;
  v21 = a3;
  SystemTimeAsFileTime = 0LL;
  std::vector<unsigned __int64>::vector<unsigned __int64>(&v17, a5, &SystemTimeAsFileTime);
  v15 = (v18 - (_DWORD)v17) & 0xFFFFFFF8;
  v9 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v9 = *(const WCHAR **)a2;
  Microsoft::Diagnostics::Utils::Registry::GetBinary(v8, v9, (const WCHAR *)L"Data", v17, &v15);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v16 = (unsigned __int64)SystemTimeAsFileTime;
  v10 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v10 = *(const WCHAR **)a2;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v10, (const WCHAR *)L"StartOfDayTime", &v16);
  v13 = 0;
  v11 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v11 = *(const WCHAR **)a2;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v11, (const WCHAR *)L"LastUploadIndex", &v13);
  std::make_unique<Microsoft::Diagnostics::BandwidthMonitor,std::wstring,std::wstring,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &,void>(
    a1,
    (_DWORD)a2,
    a3,
    (unsigned int)&v22,
    (__int64)&v17,
    (__int64)&v16,
    (__int64)&v13);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(&v17);
  std::wstring::_Tidy_deallocate((__int64)a2);
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
