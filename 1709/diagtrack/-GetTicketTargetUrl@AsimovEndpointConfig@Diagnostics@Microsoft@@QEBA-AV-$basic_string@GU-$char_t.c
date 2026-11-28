/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180051410
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F498 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180054DCC (-ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV-$vector@.c)
 *     ?GetVortexTicketTargetUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x180183E60 (-GetVortexTicketTargetUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$cha.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002A52C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x18004D1B8 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_18004D1B8.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(__int64 a1, char *a2, int a3)
{
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (struct _Mtx_internal_imp_t *)a1);
  if ( *(_QWORD *)(a1 + 208)
    && !a3
    && *(_BYTE *)(a1 + 896)
    && std::operator!=<unsigned short>((__int64 *)(a1 + 216), L"Sandbox") )
  {
    std::wstring::wstring(a2, L"https://events.data.microsoft.com");
  }
  else
  {
    std::wstring::wstring((__int64)a2);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  return a2;
}
