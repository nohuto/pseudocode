/*
 * XREFs of ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180015A08
 * Callers:
 *     ??$make_unique@VCBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK@std@@YA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x18003D08C (--$make_unique@VCBandwidthMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18003DA00 (--0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180048500 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // r12
  _QWORD *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // r9d
  __int64 v17; // rdx
  _QWORD v19[4]; // [rsp+40h] [rbp-A1h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-81h] BYREF
  __int64 v21; // [rsp+80h] [rbp-61h]
  __int64 v22; // [rsp+88h] [rbp-59h]
  _BYTE v23[32]; // [rsp+90h] [rbp-51h] BYREF
  _BYTE v24[32]; // [rsp+B0h] [rbp-31h] BYREF

  v19[1] = -2LL;
  v7 = a4;
  v19[2] = a1;
  v21 = a2;
  v22 = a3;
  v19[3] = a5;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CBandwidthMonitor::`vftable';
  v11 = (_QWORD *)(a1 + 8);
  std::wstring::wstring(a1 + 8, a2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 40) = *a5;
  *(_QWORD *)(a1 + 48) = a5[1];
  *(_QWORD *)(a1 + 56) = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  std::wstring::wstring(v24, L"TotalCostDeferredBandwidthUsage");
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  std::wstring::wstring(v23, v11);
  v19[0] = v7;
  v12 = std::wstring::wstring(v20, a3);
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
    a1 + 64,
    (unsigned int)v19,
    (unsigned int)v23,
    (unsigned int)v24,
    v12);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(v23, v13, 0LL);
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(v24, v14, 0LL);
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = a6;
  v16 = a7;
  *(_DWORD *)(a1 + 240) = a7;
  if ( a7 > (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 3) )
    v16 = 0;
  *(_DWORD *)(a1 + 240) = v16;
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(a2, v15, 0LL);
  LOBYTE(v17) = 1;
  std::wstring::_Tidy(a3, v17, 0LL);
  std::vector<unsigned __int64>::_Tidy(a5);
  return a1;
}
