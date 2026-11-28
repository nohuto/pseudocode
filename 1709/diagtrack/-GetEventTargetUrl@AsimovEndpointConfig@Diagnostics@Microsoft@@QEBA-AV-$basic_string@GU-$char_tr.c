/*
 * XREFs of ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180051320
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F498 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180054DCC (-ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV-$vector@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002A52C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x18004D1B8 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_18004D1B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(__int64 a1, __int64 a2, int a3)
{
  char *v6; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-48h]
  unsigned __int64 v10[4]; // [rsp+38h] [rbp-40h] BYREF

  v9 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v8,
    (struct _Mtx_internal_imp_t *)a1);
  if ( *(_QWORD *)(a1 + 208)
    && !a3
    && *(_BYTE *)(a1 + 896)
    && std::operator!=<unsigned short>((__int64 *)(a1 + 216), L"Sandbox") )
  {
    v6 = std::wstring::wstring((char *)v10, L"https://");
    std::operator+<unsigned short>(a2, (const void **)v6, L"v10c.events.data.microsoft.com/collect/v1");
    std::wstring::~wstring(v10);
  }
  else
  {
    std::wstring::wstring(a2);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return a2;
}
