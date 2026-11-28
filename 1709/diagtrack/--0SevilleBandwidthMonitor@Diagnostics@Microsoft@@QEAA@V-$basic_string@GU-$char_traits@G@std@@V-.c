/*
 * XREFs of ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180140E54
 * Callers:
 *     ??$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAKX@std@@YA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x180140D3C (--$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18005D1C0 (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        unsigned int a7)
{
  _QWORD v11[5]; // [rsp+48h] [rbp-69h] BYREF
  _OWORD v12[2]; // [rsp+70h] [rbp-41h] BYREF
  _OWORD v13[2]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-1h]
  __int64 v15; // [rsp+B8h] [rbp+7h]

  v11[3] = -2LL;
  v14 = a2;
  v15 = a3;
  v11[4] = a5;
  v11[0] = *a5;
  v11[1] = a5[1];
  v11[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  v12[0] = *(_OWORD *)a3;
  v12[1] = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  v13[0] = *(_OWORD *)a2;
  v13[1] = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(a1, (__int64)v13, (__int64)v12, a4, v11, a6, a7);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SevilleBandwidthMonitor::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(a1 + 344), 258);
  *(_DWORD *)(a1 + 424) = -1;
  std::wstring::_Tidy_deallocate(a2);
  std::wstring::_Tidy_deallocate(a3);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((__int64)a5);
  return a1;
}
