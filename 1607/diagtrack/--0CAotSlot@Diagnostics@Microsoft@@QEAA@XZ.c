/*
 * XREFs of ??0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004D9D4
 * Callers:
 *     ??$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAotSlot@Diagnostics@Microsoft@@U?$default_delete@VCAotSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004D8F8 (--$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAotSlot@Diagnostics.c)
 * Callees:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x180006278 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18003D948 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CAotSlot *__fastcall Microsoft::Diagnostics::CAotSlot::CAotSlot(
        Microsoft::Diagnostics::CAotSlot *this)
{
  char *v2; // rax
  int v4; // [rsp+40h] [rbp-88h] BYREF
  __int64 v5; // [rsp+48h] [rbp-80h]
  Microsoft::Diagnostics::CAotSlot *v6; // [rsp+50h] [rbp-78h]
  char v7[32]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v8[4]; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v9[4]; // [rsp+98h] [rbp-30h] BYREF

  v5 = -2LL;
  v6 = this;
  Microsoft::Diagnostics::CTraceSlot::CTraceSlot((__int64)this, 1u, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::CAotSlot::`vftable';
  std::wstring::wstring((char *)v9, (char *)L"AlwaysOnTraceMaxRuntimeSec");
  std::wstring::wstring((char *)v8, (char *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v4 = 172800;
  v2 = std::wstring::wstring(v7, (char *)L"AlwaysOnTraceRefreshDurationSec");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 392),
    &v4,
    (__int64)v8,
    (__int64)v9,
    (void **)v2,
    1,
    1);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  return this;
}
