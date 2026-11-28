/*
 * XREFs of ??0CBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180018270
 * Callers:
 *     ??$make_unique@VCBandwidthMonitor@Diagnostics@Microsoft@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK@std@@YA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x1800662E4 (--$make_unique@VCBandwidthMonitor@Diagnostics@Microsoft@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180162CAC (--0CSevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1800671EC (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18006F304 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CBandwidthMonitor::CBandwidthMonitor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        unsigned int a7)
{
  _QWORD *v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // r9d
  _BYTE v14[32]; // [rsp+60h] [rbp-81h] BYREF
  __int64 v15; // [rsp+80h] [rbp-61h]
  __int64 v16; // [rsp+88h] [rbp-59h]
  _BYTE v17[32]; // [rsp+90h] [rbp-51h] BYREF
  _BYTE Src[32]; // [rsp+B0h] [rbp-31h] BYREF

  v15 = a2;
  v16 = a3;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CBandwidthMonitor::`vftable';
  v10 = (_QWORD *)(a1 + 8);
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
  std::wstring::wstring(Src, L"TotalUsage");
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  std::wstring::wstring(v17, v10);
  v11 = std::wstring::wstring(v14, a3);
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CreateOneSettingsRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 64),
    v11);
  std::wstring::_Tidy_deallocate_only(v17);
  std::wstring::_Tidy_deallocate_only(Src);
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = a6;
  v12 = a7;
  *(_DWORD *)(a1 + 328) = a7;
  if ( a7 > (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 3) )
    v12 = 0;
  *(_DWORD *)(a1 + 328) = v12;
  std::wstring::_Tidy_deallocate_only(a2);
  std::wstring::_Tidy_deallocate_only(a3);
  std::vector<unsigned __int64>::_Tidy(a5);
  return a1;
}
