/*
 * XREFs of ?CalculateTraceHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F1818
 * Callers:
 *     ?CalculateTraceHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F04E4 (-CalculateTraceHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045860 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F18C0 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CTraceSlot::CalculateTraceHash(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF

  std::wstring::wstring(v6, a2);
  v4 = 0LL;
  if ( (int)Microsoft::Diagnostics::Utils::DecodeStringFromBase64(v6) >= 0 )
    v4 = std::hash<std::wstring>::operator()(v3, v6);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(a2, 1, 0LL);
  return v4;
}
