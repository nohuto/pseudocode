/*
 * XREFs of ??0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18003DA00
 * Callers:
 *     ??$make_unique@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK@std@@YA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18003D184 (--$make_unique@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180015A08 (--0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSevilleBandwidthMonitor::CSevilleBandwidthMonitor(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        unsigned int a7)
{
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD v14[5]; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v15[4]; // [rsp+70h] [rbp-61h] BYREF
  _QWORD v16[6]; // [rsp+90h] [rbp-41h] BYREF

  v14[3] = -2LL;
  v16[4] = a2;
  v16[5] = a3;
  v14[4] = a5;
  v14[0] = *a5;
  v14[1] = a5[1];
  v14[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  v11 = std::wstring::wstring(v15, a3);
  v12 = std::wstring::wstring(v16, a2);
  Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor(a1, (__int64)v12, (__int64)v11, a4, v14, a6, a7);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CSevilleBandwidthMonitor::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 248));
  *(_DWORD *)(a1 + 328) = -1;
  std::wstring::_Tidy(a2, 1, 0LL);
  std::wstring::_Tidy(a3, 1, 0LL);
  std::vector<unsigned __int64>::_Tidy((__int64)a5);
  return a1;
}
