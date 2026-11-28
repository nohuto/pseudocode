/*
 * XREFs of ?Clear@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CA47C
 * Callers:
 *     ?AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800CA1BC (-AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAH@Z @ 0x18006A6EC (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YA-AU-$pair@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rbp
  int v5; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+28h] [rbp-70h]
  _QWORD v7[4]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v8[40]; // [rsp+50h] [rbp-48h] BYREF

  v6 = -2LL;
  v5 = 0;
  v7[2] = 0LL;
  v7[3] = 7LL;
  LOWORD(v7[0]) = 0;
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = std::make_pair<std::wstring,int>((__int64)v8, v7, &v5);
  while ( v3 != v2 )
  {
    std::wstring::operator=((void **)v3, (void **)v4);
    *(_DWORD *)(v3 + 32) = *(_DWORD *)(v4 + 32);
    v3 += 40LL;
  }
  std::wstring::_Tidy_deallocate_only((__int64)v8);
  std::wstring::_Tidy_deallocate_only((__int64)v7);
  *(_DWORD *)a1 = 0;
}
